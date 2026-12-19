/**
 * 题目: 洛谷 P5718 拓展练习
 * 题号: P5718
 * 归属: GESP 2级 练习
 * 标准: C++11
 */

#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // 读入数字个数 n
    int a;
    int ans = 100000; // 初始化为一个大于所有可能输入值的哨兵数
    for (int i = 1; i <= n; i++) {
        cin >> a;
        ans = min(a, ans); // 边读入边打擂台更新最小值
    }
    cout << ans << "\n";
    return 0;
}
