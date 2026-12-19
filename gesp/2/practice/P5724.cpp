/**
 * 题目: 洛谷 P5724 拓展练习
 * 题号: P5724
 * 归属: GESP 2级 练习
 * 标准: C++11
 */

#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // 读入数据个数 n
    int a;
    int mx = 0, mn = 10000; // 分别记录最大值与最小值
    for (int i = 1; i <= n; i++) {
        cin >> a;
        mx = max(a, mx); // 更新最大值
        mn = min(a, mn); // 更新最小值
    }
    cout << mx - mn << "\n"; // 输出极差（最大值减最小值）
    return 0;
}
