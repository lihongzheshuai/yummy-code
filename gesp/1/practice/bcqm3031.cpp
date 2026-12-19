/**
 * 题目: BCQM3031 浮点计算，国庆快乐
 * 题号: bcqm3031
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3031/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3031/
 * 标准: C++11
 */

#include <cstdio>
int main() {
    int n, m; // 定义整型变量n和m，分别表示小明原有的钱数和书的原价
    scanf("%d%d", &n, &m); // 从标准输入读取两个整数，赋值给n和m
    printf("%.2lf", n - m * 0.8); // 计算剩余的钱数：原有钱数 - 打折后的书价(保留两位小数)
    return 0; // 程序正常退出
}
