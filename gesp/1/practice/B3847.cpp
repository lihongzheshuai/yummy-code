/**
 * 题目: B3847 当天的第几秒
 * 题号: B3847
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-luogu-b3847/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b3847/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    char d;
    cin >> a >> b >> c >> d; // 读入时、分、秒以及上下午标识（A 或 P）
    if (d == 'A') {
        // 上午直接换算为当天经过的总秒数
        cout << a * 3600 + b * 60 + c << "\n";
    }
    if (d == 'P') {
        // 下午小时数加 12 后换算为总秒数
        cout << (a + 12) * 3600 + b * 60 + c << "\n";
    }
    return 0;
}
