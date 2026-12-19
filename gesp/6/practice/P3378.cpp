/**
 * 题目: P3378 【模板】堆
 * 题号: P3378
 * 归属: GESP 6级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/6/practice/gesp-6-luogu-p3378/
 * 博客题解: https://www.coderli.com/gesp-6-luogu-p3378/
 * 标准: C++11
 */

/**
 * Problem: luogu-P3378 【模板】堆
 * Algorithm: STL priority_queue 小根堆实现 O(log n) 动态插入、删除与 O(1) 查询最小值
 * Standard: C++11 (CCF GESP 六级 / CSP-J 官方规范)
 * Blog: https://www.coderli.com/gesp-6-luogu-p3378/
 * Author: OneCoder
 */

#include <iostream>
#include <queue>
#include <vector>
#include <functional>

using namespace std;

int main() {
    // n 表示操作的总次数（最大可达 10^6）
    int n;
    cin >> n;

    // 定义小根堆（最小优先队列）：
    // 第 1 个参数 int：堆中存放的数据类型（1 <= x < 2^31，int 最大值 2^31 - 1 完全装得下）
    // 第 2 个参数 vector<int>：底层用来存储完全二叉树的动态数组容器
    // 第 3 个参数 greater<int>：比较器，使数值更小的元素优先级更高，始终浮在堆顶
    // 注意：若只写 priority_queue<int>，默认是大根堆（堆顶为最大值），会导致本题全错
    priority_queue<int, vector<int>, greater<int>> minHeap;

    // 依次读入并执行每一次操作
    for (int i = 0; i < n; i++) {
        // op 表示当前操作类型：1 为插入，2 为输出最小值，3 为删除一个最小值
        int op;
        cin >> op;

        if (op == 1) {
            // 操作 1：读入待插入的整数 x，并压入小根堆
            // 底层将 x 放到完全二叉树末尾并执行“上浮(sift_up)”，单次耗时 O(log n)
            // 注意：堆天然允许存放多个相同数值，不会像 set 那样去重
            int x;
            cin >> x;
            minHeap.push(x);
        } else if (op == 2) {
            // 操作 2：输出当前数列中的最小数（即小根堆堆顶元素）
            // 访问前先判空，养成防止空堆访问触发 RE（运行时错误）的好习惯
            if (!minHeap.empty()) {
                // 使用 "\n" 代替 endl，避免在最多 10^6 次操作中频繁刷新输出缓冲区导致超时
                cout << minHeap.top() << "\n";
            }
        } else if (op == 3) {
            // 操作 3：删除当前数列中的一个最小数
            // 底层用末尾元素顶替树根并执行“下沉(sift_down)”，单次耗时 O(log n)
            // 若有多个相同的最小值，pop() 只弹出堆顶那 1 个，其余副本仍保留在堆中
            if (!minHeap.empty()) {
                minHeap.pop();
            }
        }
    }

    return 0;
}
