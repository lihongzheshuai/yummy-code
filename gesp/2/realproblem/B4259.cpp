/**
 * 题目: B4259 等差矩阵
 * 题号: B4259
 * 归属: GESP 2级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/2/codereal/gesp-2-luogu-b4259/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b4259/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    // 定义行数n和列数m
    int n, m;
    // 从控制台读入n和m
    cin >> n >> m;
    // 外层循环控制行数
    for (int i = 1; i <= n; i++) {
        // 内层循环控制列数
        for (int j = 1; j <= m; j++) {
            // 输出第i行第j列的数值，即i*j，数字间用空格分隔
            cout << i * j << " ";
        }
        // 每行结束后换行
        cout << endl;
    }
    // 程序结束
    return 0;
}
