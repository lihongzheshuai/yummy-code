/**
 * 题目: B3930 烹饪问题
 * 题号: B3930
 * 归属: GESP 5级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/5/codereal/gesp-5-luogu-b3930/
 * 博客题解: https://www.coderli.com/gesp-5-luogu-b3930/
 * 标准: C++11
 */

#include <iostream>
#include <cmath>
#include <algorithm>

int a[1000005];                        // 存储所有食材的美味度，数组大小开到 1e6+5，防止越界
int main() {
    int N;                             // 食材总数
    std::cin >> N;                     // 读入食材数量 N
    for (int i = 0; i < N; i++) {
        std::cin >> a[i];              // 依次读入每种食材的美味度
    }
    std::sort(a, a + N);               // 将美味度从小到大排序，方便后续剪枝
    int limit = std::min(N, 100);      // 只取最大的 100 个数值进行两两比较，剪枝优化
    int max_a = -1;                    // 初始化最大契合度为 -1（所有 a_i 均非负）
    // 从最大的 limit 个数中倒序两两比较，寻找最大的按位与结果
    for (int i = N - 1; i > N - limit - 1; i--) {
        for (int j = i - 1; j > N - limit - 1; j--) {
            max_a = std::max(max_a, a[i] & a[j]);  // 更新最大契合度
        }
    }
    std::cout << max_a << std::endl;   // 输出最高契合度
    return 0;                            // 程序结束
}
