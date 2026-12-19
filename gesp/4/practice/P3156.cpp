/**
 * 题目: P3156 询问学号
 * 题号: P3156
 * 归属: GESP 4级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/4/practice/gesp-4-luogu-p3156/
 * 博客题解: https://www.coderli.com/gesp-4-luogu-p3156/
 * 标准: C++11
 */

/**
 * Problem: luogu-P3156 【深基15.例1】询问学号
 * Algorithm: STL vector 动态数组存储与 O(1) 下标随机访问
 * Standard: C++11 (CCF GESP 四级 / CSP-J 官方规范)
 * Blog: https://www.coderli.com/gesp-4-luogu-p3156/
 * Author: OneCoder
 */

#include <iostream>
#include <vector>

using namespace std;

int main() {
    // n 表示进入教室的学生总人数（最多 200 万），m 表示老师的询问次数（最多 10 万）
    int n, m;
    cin >> n >> m;

    // 在堆区按需创建长度为 n + 1 的动态数组 stu（默认初始化为 0）
    // 下标 1 ~ n 与题目“第 1 ~ n 个进入教室的同学”严格对齐，stu[0] 留空不用，避免下标减 1 错位
    vector<int> stu(n + 1);

    // 按进入教室的先后顺序，依次读入每位同学的学号（范围 1 ~ 10^9，int 完全装得下）
    for (int i = 1; i <= n; i++) {
        cin >> stu[i];
    }

    // 依次处理老师的 m 次询问
    for (int i = 0; i < m; i++) {
        int q; // q 表示当前询问“第几个进入教室的同学”
        cin >> q;
        // vector 底层为连续内存，直接通过下标 stu[q] 在 O(1) 时间内取出答案
        // 使用 "\n" 代替 endl，避免 10 万次强制刷新缓冲区拖慢输出速度
        cout << stu[q] << "\n";
    }

    return 0;
}
