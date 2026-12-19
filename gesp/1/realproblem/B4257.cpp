/**
 * 题目: B4257 图书馆里的老鼠
 * 题号: B4257
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b4257/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b4257/
 * 标准: C++11
 */

#include <cmath>
#include <iostream>
using namespace std;

int main() {
    int n, x, y;
    cin >> n >> x >> y; // 读入书总数 n、老鼠每 x 小时啃坏 1 本、经过 y 小时
    // 只要啃了一口就算损坏，用 ceil 向上取整计算损坏书本数
    int damaged = (int)ceil((double)y / x);
    cout << n - damaged << "\n"; // 输出剩余完好的书本数
    return 0;
}
