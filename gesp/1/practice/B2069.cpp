/**
 * 题目: B2069 求分数序列和
 * 题号: B2069
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-luogu-b2069/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b2069/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    int n;
    scanf("%d", &n); // 读入项数 n

    // 分母 a 序列: 1, 2, 3, 5... 分子 b 序列: 2, 3, 5, 8...（均为斐波那契规律）
    int a1 = 1, a2 = 2;
    int b1 = 2, b2 = 3;
    double s1 = (double)b1 / a1;           // 前 1 项和
    double s2 = (double)b2 / a2 + s1;      // 前 2 项和

    if (n == 1) {
        printf("%.4f\n", s1);
    } else if (n == 2) {
        printf("%.4f\n", s2);
    } else {
        double sum = 0.0;
        // 从第 3 项起递推累加每一项分数 b_i / a_i
        for (int i = 3; i <= n; i++) {
            double m = a2 + a1; // 新分母
            a1 = a2;
            a2 = (int)m;
            double z = b2 + b1; // 新分子
            b1 = b2;
            b2 = (int)z;
            sum += z / m;
        }
        printf("%.4f\n", sum + s2);
    }
    return 0;
}
