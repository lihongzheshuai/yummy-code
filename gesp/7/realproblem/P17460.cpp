/**
 * 题目: P17460 括号序列
 * 题号: P17460
 * 归属: GESP 7级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/7/codereal/gesp-7-luogu-p17460-bracket-sequence/
 * 博客题解: https://www.coderli.com/gesp-7-luogu-p17460-bracket-sequence/
 * 标准: C++11
 */

/**
 * Problem: luogu-P17460
 * Standard: C++11 (CCF GESP 官方大纲规范)
 * Author: OneCoder
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

const int MOD = 1000000000;

int main() {

    int n;
    if (!(cin >> n)) return 0;
    string s;
    cin >> s;

    // dp[j] 表示净左括号数为 j 的子序列总数
    vector<int> dp(n + 2, 0);
    dp[0] = 1;

    for (char c : s) {
        if (c == '(') {
            // 逆序更新避免后效性
            for (int j = n; j >= 1; --j) {
                dp[j] = (dp[j] + dp[j - 1]) % MOD;
            }
        } else if (c == ')') {
            // 顺序更新净差值减少
            for (int j = 0; j <= n; ++j) {
                dp[j] = (dp[j] + dp[j + 1]) % MOD;
            }
        }
    }

    cout << dp[0] << "\n";

    return 0;
}
