/**
 * 题目: 洛谷 B1614 拓展练习
 * 题号: B1614
 * 归属: GESP 3级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int a[3005]; // 存储每天的刺痛值

int main() {
    int n, m;
    cin >> n >> m; // 读入总天数 n 与连续区间长度 m
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int mn = 30000000; // 初始化最小连续和为足够大的哨兵值
    // 枚举所有长度为 m 的连续子数组起点 i
    for (int i = 0; i <= n - m; i++) {
        int sum = 0;
        for (int j = i; j < i + m; j++) {
            sum += a[j]; // 累加当前窗口内的 m 个数
        }
        if (sum < mn) {
            mn = sum; // 更新最小连续和
        }
    }
    cout << mn << "\n";
    return 0;
}
