/**
 * 题目: 洛谷 P5372 拓展练习
 * 题号: P5372
 * 归属: GESP 4级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int a[25][25]; // 二维数组存储杨辉三角各行各列数值

int main() {
    int n;
    cin >> n; // 读入杨辉三角行数 n
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (j == 1 || j == i) {
                a[i][j] = 1; // 每行首尾两个元素恒为 1
            } else {
                a[i][j] = a[i - 1][j - 1] + a[i - 1][j]; // 其余位置等于肩上两数之和
            }
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}
