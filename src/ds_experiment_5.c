/* ==========================================================================
 *  实验五  二叉树及其应用
 *  学号：9110125146      姓名：胡坤      专业班级：计算机科学与技术255班
 *
 *  功能：
 *    1. 利用完全二叉树的性质（结点 i 的左孩子是 2i，右孩子是 2i+1），
 *       由层序序列用二叉链表建立一棵完全二叉树，求叶子结点个数和树的深度；
 *    2. 由键盘输入的算术表达式字符串，递归下降地动态生成表达式二叉树
 *       （叶子存操作数，分支结点存运算符），并递归求值。
 *
 *  编译：gcc -std=c99 -Wall -Wextra -O2 "实验五_二叉树_9110125146_胡坤.c" -o btree
 * ========================================================================== */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

/* ---------- 二叉链表结点 ---------- */
typedef struct BTNode {
    char data;                   /* 分支结点：运算符；叶子且 data==0：操作数 */
    double val;                  /* 操作数的值 */
    struct BTNode *lchild;
    struct BTNode *rchild;
} BTNode;

static BTNode *NewNode(char data, double val)
{
    BTNode *t = (BTNode *)malloc(sizeof(BTNode));
    if (t == NULL) return NULL;
    t->data = data;
    t->val = val;
    t->lchild = t->rchild = NULL;
    return t;
}

static void FreeTree(BTNode *t)
{
    if (t == NULL) return;
    FreeTree(t->lchild);
    FreeTree(t->rchild);
    free(t);
}

/* ==========================================================================
 *  一、完全二叉树：按完全二叉树的性质用层序序列建树
 * ========================================================================== */

/*
 * CreateComplete：s 是层序序列（长度 n），i 是当前结点在序列中的序号（从 1 开始）。
 * 完全二叉树中序号为 i 的结点，其左孩子为 2i、右孩子为 2i+1，
 * 所以只要让 i 依次取 2i、2i+1 递归下去，就得到了整棵树。
 */
static BTNode *CreateComplete(const char *s, int i, int n)
{
    BTNode *t;
    if (i > n) return NULL;
    t = NewNode(s[i - 1], 0.0);
    if (t == NULL) return NULL;
    t->lchild = CreateComplete(s, 2 * i, n);
    t->rchild = CreateComplete(s, 2 * i + 1, n);
    return t;
}

/* 叶子结点个数：左右孩子都空的结点是叶子 */
static int CountLeaves(BTNode *t)
{
    if (t == NULL) return 0;
    if (t->lchild == NULL && t->rchild == NULL) return 1;
    return CountLeaves(t->lchild) + CountLeaves(t->rchild);
}

/* 树的深度：1 + 左右子树深度的较大者 */
static int Depth(BTNode *t)
{
    int a, b;
    if (t == NULL) return 0;
    a = Depth(t->lchild);
    b = Depth(t->rchild);
    return (a > b ? a : b) + 1;
}

/* 先序输出，用括号表示树的结构，例如 A(B(D,E),C(F)) */
static void PrintTree(BTNode *t)
{
    if (t == NULL) return;
    putchar(t->data);
    if (t->lchild != NULL || t->rchild != NULL) {
        putchar('(');
        PrintTree(t->lchild);
        if (t->rchild != NULL) {
            putchar(',');
            PrintTree(t->rchild);
        }
        putchar(')');
    }
}

/* ==========================================================================
 *  二、表达式树：由中缀表达式字符串动态生成，并求值
 * ========================================================================== */

static const char *g_p;      /* 当前扫描到的表达式位置 */
static int g_err;            /* 语法错误标志 */

/* 递归下降的三个函数：Expr -> Term {(+|-) Term}
 *                         Term -> Factor {(*|/) Factor}
 *                         Factor -> 数 | ( Expr )                      */
static BTNode *ParseExpr(void);

static BTNode *ParseFactor(void)
{
    BTNode *t;
    char *end;
    double v;

    if (*g_p == '(') {
        g_p++;
        t = ParseExpr();
        if (g_err) return NULL;
        if (*g_p != ')') { g_err = 1; FreeTree(t); return NULL; }
        g_p++;
        return t;
    }
    v = strtod(g_p, &end);                     /* 读一个数（整数或小数） */
    if (end == g_p) { g_err = 1; return NULL; }
    g_p = end;
    return NewNode(0, v);
}

static BTNode *MakeOp(char op, BTNode *l, BTNode *r)
{
    BTNode *t = NewNode(op, 0.0);
    if (t == NULL) { g_err = 1; FreeTree(l); FreeTree(r); return NULL; }
    t->lchild = l;
    t->rchild = r;
    return t;
}

static BTNode *ParseTerm(void)
{
    BTNode *left = ParseFactor();
    while (!g_err && (*g_p == '*' || *g_p == '/')) {
        char op = *g_p++;
        BTNode *right = ParseFactor();
        left = MakeOp(op, left, right);
    }
    return left;
}

static BTNode *ParseExpr(void)
{
    BTNode *left = ParseTerm();
    while (!g_err && (*g_p == '+' || *g_p == '-')) {
        char op = *g_p++;
        BTNode *right = ParseTerm();
        left = MakeOp(op, left, right);
    }
    return left;
}

/* 由表达式字符串生成表达式树，失败返回 NULL 并置 g_err */
static BTNode *BuildExpr(const char *expr)
{
    BTNode *t;
    g_p = expr;
    g_err = 0;
    t = ParseExpr();
    if (g_err || *g_p != '\0') { g_err = 1; FreeTree(t); t = NULL; }
    return t;
}

/* 后序遍历求值：叶子直接返回操作数，分支结点先算左右子树再运算 */
static double Eval(BTNode *t)
{
    double a, b;

    if (t->data == 0) return t->val;
    a = Eval(t->lchild);
    b = Eval(t->rchild);
    switch (t->data) {
    case '+': return a + b;
    case '-': return a - b;
    case '*': return a * b;
    default:
        if (b == 0.0) { g_err = 1; return 0.0; }   /* 除数为 0 */
        return a / b;
    }
}

/* 中序输出表达式树（加括号反映运算顺序） */
static void PrintExpr(BTNode *t)
{
    if (t->data == 0) { printf("%.10g", t->val); return; }
    putchar('(');
    PrintExpr(t->lchild);
    printf(" %c ", t->data);
    PrintExpr(t->rchild);
    putchar(')');
}

/* ==========================================================================
 *  三、输入规范化：全角/中文符号转成英文半角，去掉空格和末尾的 ';'
 * ========================================================================== */
static void Normalize(const char *in, char *out, int cap)
{
    int i = 0, o = 0;
    unsigned char c, d;

    while (in[i] != '\0' && o < cap - 1) {
        c = (unsigned char)in[i];
        if (c < 0x80) {                         /* 普通 ASCII 字符 */
            if (c != ' ' && c != '\t' && c != '\r' && c != '\n' && c != ';')
                out[o++] = (char)c;
            i++;
            continue;
        }
        d = (unsigned char)in[i + 1];
        /* UTF-8 的全角字符：EF BC/BD xx，码点在 U+FF00 区 */
        if (c == 0xEF && (d == 0xBC || d == 0xBD)) {
            unsigned int cp;
            cp = 0xF000 | ((d & 0x3F) << 6) |
                 ((unsigned char)in[i + 2] & 0x3F);
            if (cp >= 0xFF01 && cp <= 0xFF5E) out[o++] = (char)(cp - 0xFEE0);
            i += 3;
            continue;
        }
        if (c == 0xC3 && d == 0x97) { out[o++] = '*'; i += 2; continue; }  /* × */
        if (c == 0xC3 && d == 0xB7) { out[o++] = '/'; i += 2; continue; }  /* ÷ */
        /* GBK 的全角 ASCII 区：A3A1~A3FE 映射为 0x21~0x7E */
        if (c == 0xA3 && d >= 0xA1 && d <= 0xFE) {
            out[o++] = (char)(d - 0x80);
            i += 2;
            continue;
        }
        if (c == 0xA1 && d == 0xC1) { out[o++] = '*'; i += 2; continue; }  /* × */
        if (c == 0xA1 && d == 0xC2) { out[o++] = '/'; i += 2; continue; }  /* ÷ */
        i += 2;                                  /* 其它中文等，直接丢掉 */
    }
    out[o] = '\0';
}

/* ==========================================================================
 *  四、主函数
 * ========================================================================== */
int main(void)
{
    char line[512], expr[512];
    BTNode *t;
    int n;

    printf("===== 实验五  二叉树及其应用 =====\n");
    printf("学号：9110125146    姓名：胡坤\n\n");

    /* ---- 1. 完全二叉树 ---- */
    printf("1. 完全二叉树\n");
    printf("请输入层序序列（如 ABCDEFG），回车结束：");
    if (fgets(line, (int)sizeof line, stdin) == NULL) return 0;
    n = (int)strlen(line);
    while (n > 0 && (line[n - 1] == '\n' || line[n - 1] == '\r')) line[--n] = '\0';
    if (n == 0) {
        printf("   没有输入序列，跳过完全二叉树部分。\n");
    } else {
        t = CreateComplete(line, 1, n);
        printf("   先序遍历（括号表示结构）：");
        PrintTree(t);
        printf("\n");
        printf("   叶子结点个数：%d\n", CountLeaves(t));
        printf("   树的深度：%d\n", Depth(t));
        FreeTree(t);
    }

    /* ---- 2. 表达式树 ---- */
    printf("\n2. 表达式树（十进制四则运算）\n");
    for (;;) {
        printf("请输入算术表达式（直接回车结束）：");
        fflush(stdout);
        if (fgets(line, (int)sizeof line, stdin) == NULL) break;
        n = (int)strlen(line);
        while (n > 0 && (line[n - 1] == '\n' || line[n - 1] == '\r')) line[--n] = '\0';
        if (n == 0) break;

        Normalize(line, expr, (int)sizeof expr);
        t = BuildExpr(expr);
        if (t == NULL) {
            printf("   表达式有语法错误，请重新输入。\n");
            continue;
        }
        printf("   表达式树（中序）：");
        PrintExpr(t);
        printf("\n   表达式树的深度：%d，叶子结点个数：%d\n", Depth(t), CountLeaves(t));

        g_err = 0;
        {
            double v = Eval(t);
            if (g_err)
                printf("   计算错误：除数为 0。\n");
            else
                printf("   计算结果：%.10g\n", v);
        }
        FreeTree(t);
    }

    printf("\n程序结束。\n");
    return 0;
}
