/**
 * 题目: B2086 不定方程求解
 * 题号: B2086
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-luogu-b2086/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b2086/
 * 标准: C++11
 */

#include <iostream>
using namespace std;
int main() {
    int a, b, c; // 定义三个整数变量a, b, c
    cin >> a >> b >> c; // 从输入流中读取a, b, c的值
    int count = 0; // 初始化计数器为0
    for (int i = 0; i <= 1000; i++) { // 外层循环，遍历i从0到1000
        if ((c - a * i) >= 0 && (c - a * i) % b == 0) { // 判断是否满足方程条件
            count++; // 如果满足，则计数器加1
        }
    }
    cout << count; // 输出计数器的值，即解的个数
    return 0;
}
