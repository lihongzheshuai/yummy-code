/**
 * 题目: P1918 保龄球
 * 题号: P1918
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-p1918/
 * 博客题解: https://www.coderli.com/gesp-5-luogu-p1918/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1918 保龄球
 * Algorithm: STL map 建立“瓶子数 -> 位置编号”的 O(log n) 键值映射查询
 * Standard: C++11 (CCF GESP 五级 / CSP-J 官方规范)
 * Blog: https://www.coderli.com/gesp-5-luogu-p1918/
 * Author: OneCoder
 */

#include <iostream>
#include <map>

using namespace std;

int main() {
    // n 表示保龄球馆前方的位置总数（最多 10^5）
    int n;
    cin >> n;

    // 定义有序映射 pos：
    // 键 (Key)   = 某个位置的瓶子数 a_i（最大可达 10^9，int 上限约 2.14*10^9 完全装得下）
    // 值 (Value) = 该位置的 1-based 编号 i（范围 1 ~ n）
    map<int, int> pos;

    // 按顺序读入第 1 ~ n 个位置的瓶子数，并反向记录到 map 中
    for (int i = 1; i <= n; i++) {
        int cnt; // cnt 表示第 i 个位置的瓶子数量
        cin >> cnt;
        // 题目保证每个位置的瓶子数互不相同，直接建立 cnt -> i 的唯一映射，单次耗时 O(log n)
        pos[cnt] = i;
    }

    // Q 表示 DL 发球（询问）的总次数（最多 10^5）
    int Q;
    cin >> Q;

    // 依次处理每一次询问
    for (int i = 0; i < Q; i++) {
        int m; // m 表示本次想打倒的瓶子数（最大可达 10^9）
        cin >> m;

        // 使用 find() 做只读安全查找，单次耗时 O(log n)
        // 避免直接写 pos[m] 在找不到时向红黑树里偷偷插入 (m, 0) 污染容器、浪费内存
        map<int, int>::iterator it = pos.find(m);
        if (it != pos.end()) {
            // 找到了：it->first 是瓶子数 m，it->second 是对应的发球位置编号
            // 使用 "\n" 代替 endl，避免最多 10^5 次强制刷新缓冲区拖慢输出
            cout << it->second << "\n";
        } else {
            // 没找到（返回尾后迭代器 pos.end()）：按题意无解输出 0
            cout << 0 << "\n";
        }
    }

    return 0;
}
