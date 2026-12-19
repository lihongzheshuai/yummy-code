/**
 * 题目: B4574 棋盘上的奖赏
 * 题号: B4574
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b4574-chessboard-wheat/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b4574-chessboard-wheat/
 * 标准: C++11
 */

#include <iostream>

using namespace std;

int main() {
    int n;
    if (cin >> n) {
        // 1LL 表示 64 位 long long 类型的数值 1，左移 n 位即为 2^n
        cout << (1LL << n) - 1 << "\n";
    }
    return 0;
}
