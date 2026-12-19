/**
 * 题目: BCQM3085 最大的数
 * 题号: bcqm3085
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3085/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3085/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c; // 读入三个实数
    double mx = a;      // 先假设第一个数最大
    if (b > mx) {       // 若 b 更大则更新最大值
        mx = b;
    }
    if (c > mx) {       // 若 c 更大则更新最大值
        mx = c;
    }
    cout << mx;
    return 0;
}
