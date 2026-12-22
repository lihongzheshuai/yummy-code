/**
 * 题目: P5717 三角形分类
 * 题号: P5717
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-luogu-p5717/
 * 标准: C++11
 */

#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    // 读入三条线段的长度 a、b、c
    // 使用 long long 养成防溢出好习惯（即便考场数据扩大到 50000，平方运算也不会爆 int）
    long long a, b, c;
    cin >> a >> b >> c;

    // 1. 三次 swap 排序网络：将乱序三边从小到大排成 a <= b <= c
    if (a > b) swap(a, b); // 第1步：先保证前两条边有序（a <= b）
    if (b > c) swap(b, c); // 第2步：把三条边中最长的一条推到最右边的 c
    if (a > b) swap(a, b); // 第3步：若原本藏在 c 的最短边换到了 b，再修正一次前两边顺序

    // 2. 前置拦截门：两短边之和小于等于最长边，无法拼成三角形
    if (a + b <= c) {
        cout << "Not triangle\n";
        return 0; // 提前结束程序，绝不让非法三边继续进入下面的分类分支
    }

    // 3. 按角分类（互斥三选一：必须使用 if / else if / else）
    // 排好序后最大边必定是 c，直接比较两短边平方和与最长边平方即可
    long long sumSq = a * a + b * b; // 两短边的平方和
    long long maxSq = c * c;         // 最长边的平方

    if (sumSq == maxSq) {
        cout << "Right triangle\n";  // 直角三角形
    } else if (sumSq > maxSq) {
        cout << "Acute triangle\n";  // 锐角三角形
    } else {
        cout << "Obtuse triangle\n"; // 钝角三角形
    }

    // 4. 按边分类（独立并列条件：必须用独立 if，允许与按角结果及彼此叠加输出）
    if (a == b || b == c) {
        cout << "Isosceles triangle\n"; // 有序状态下，任意两条相等的边必然相邻
    }
    if (a == b && b == c) {
        cout << "Equilateral triangle\n"; // 三边全相等（有序时也等价于 a == c）
    }

    return 0;
}
