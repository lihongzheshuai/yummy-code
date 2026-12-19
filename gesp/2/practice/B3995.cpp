/**
 * 题目: B3995 小洛的田字矩阵
 * 题号: B3995
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-luogu-b3995/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b3995/
 * 标准: C++11
 */

#include <iostream>
using namespace std;
int main() {
    int n; // 定义整数变量n，用于存储矩阵的大小
    cin >> n; // 从输入流读取整数到n
    for (int i = 1; i <= n; i++) { // 从1到n进行循环，模拟每一行的输出
        cout << "|"; // 输出竖线，表示矩阵的边界
        for (int j = 1; j <= n - 2; j++) { // 从1到n-2进行循环，模拟每一行中间部分的输出
            if (i == 1 || i == n) { // 判断当前行是否是第一行或最后一行
                cout << "-"; // 如果是，则输出横线，形成矩阵的上下边界
            } else if (i == (n + 1) / 2) { // 判断当前行是否是中间行
                if (j == (n - 2 + 1) / 2) { // 判断当前列是否是中间列
                    cout << "x"; // 如果是，则输出小写字母x，形成矩阵的中间交叉点
                } else {
                    cout << "-"; // 否则，输出横线，形成矩阵的中间横线
                }
            } else { // 如果当前行不是第一行、最后一行或中间行
                if (j == (n - 2 + 1) / 2) { // 判断当前列是否是中间列
                    cout << "|"; // 如果是，则输出竖线，形成矩阵的中间竖线
                } else {
                    cout << "x"; // 否则，输出小写字母x，形成矩阵的内部
                }
            }
        }
        cout << "|" << endl; // 输出竖线，表示矩阵的边界，并换行
    }
    return 0;
}
