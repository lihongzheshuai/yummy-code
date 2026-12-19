/**
 * 题目: BCQM3047 浮点计算，四舍五入
 * 题号: bcqm3047
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3047/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3047/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int x;
    double z;
    cin >> x >> z;                        // 读入原价 x 与折扣 z（如 8.5 折）
    double temp_price = x * z / 10.0;     // 计算折后精确价格
    int temp = (int)(temp_price / 10 + 0.5); // 除以 10 加 0.5 实现四舍五入到十位
    cout << temp * 10;                    // 乘回 10 得到最终定价
    return 0;
}
