/**
 * 题目: BCQM3034 还是浮点数计算，国庆七天乐
 * 题号: bcqm3034
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3034/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3034/
 * 标准: C++11
 */

#include <iostream>
using namespace std;
int main() {
    // 声明四个整型变量，分别表示作业成绩、小测成绩、期末成绩和总成绩
    int A, B, C, d = 0;

    // 读取输入的三个成绩值
    cin >> A >> B >> C;

    // 按照权重计算总成绩：作业20% + 小测30% + 期末50%
    // 注意：由于A、B、C都是10的倍数，所以结果不会有精度问题
    d = A * 0.2 + B * 0.3 + C * 0.5;

    // 输出最终的总成绩
    cout << d;

    // 程序正常结束返回0
    return 0;
}
