/**
 * 题目: B2029 大象喝水
 * 题号: B2029
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-luogu-b2029/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b2029/
 * 标准: C++11
 */

#include <iostream>

using namespace std;

int main() {
    // 读入小圆桶的深度 h（厘米）和底面半径 r（厘米），注意题目先给 h 再给 r
    int h, r;
    cin >> h >> r;

    // 1 升 = 1000 立方厘米，20 升 = 20000 立方厘米
    // 为了避开小数 pi = 3.14 带来的浮点精度问题，将等式两边同乘 100 化为纯整数：
    // 大象需要喝的总水量（放大 100 倍）：20000 * 100 = 2000000
    long long total = 2000000LL;

    // 每桶水的体积（放大 100 倍）：314 * r * r * h，使用 314LL 防止乘法溢出
    long long bucket = 314LL * r * r * h;

    // 套用纯整数向上取整公式 (a + b - 1) / b，算出至少需要喝多少桶水
    long long ans = (total + bucket - 1) / bucket;

    // 输出最少需要喝水的桶数
    cout << ans << '\n';
    return 0;
}
