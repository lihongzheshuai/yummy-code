/**
 * 题目: BCQM3025 输入-计算-输出-6
 * 题号: bcqm3025
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3025/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3025/
 * 标准: C++11
 */

#include <iostream>
using namespace std;
int main() {
    int n, a, b, c;
    // 输入班级总人数n，参加语文兴趣小组的人数a，参加数学兴趣小组的人数b，两个小组都参加的人数c
    cin >> n >> a >> b >> c;
    // 计算两个兴趣小组都没有参加的人数
    // 只上语文的人数：(a-c)，只上数学的人数：(b-c)，两个都上的人数：c
    // 因此都不上的人数 = 总人数 - (只上语文的 + 只上数学的 + 两个都上的)
    cout << n - ((a - c) + (b - c) + c);
    return 0;
}
