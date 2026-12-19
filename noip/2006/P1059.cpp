/**
 * 题目: P1059 明明的随机数
 * 题号: P1059
 * 归属: NOIP 2006 真题
 * Wiki题解: https://wiki.coderli.com/noirelated/noip/2006/noip-2006-luogu-p1059/
 * 博客题解: https://www.coderli.com/noip-2006-luogu-p1059/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1059 [NOIP2006 普及组] 明明的随机数
 * Algorithm: STL 升序排序与双指针去重 (sort + unique)
 * Standard: C++11 (CCF GESP 四级 / CSP-J 官方规范)
 * Author: OneCoder
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // 第一步：先对数组进行升序排序，使相同元素紧邻
    sort(a.begin(), a.end());

    // 第二步：使用 unique 将相邻重复元素剔除至末尾，并获取有效数据的新逻辑边界
    auto it = unique(a.begin(), a.end());

    // 计算去重后的互不相同的整数个数
    int m = it - a.begin();
    cout << m << "\n";

    // 第三步：输出去重并排序后的前 m 个元素
    for (int i = 0; i < m; ++i) {
        cout << a[i] << (i + 1 == m ? "\n" : " ");
    }

    return 0;
}
