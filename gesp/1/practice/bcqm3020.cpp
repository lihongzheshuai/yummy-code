/**
 * 题目: BCQM3020 输入-计算-输出
 * 题号: bcqm3020
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3020/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3020/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int v;
    cin >> v;                     // 读入单个物品价格或单价 v
    cout << v << " " << v * 10;   // 输出单价及 10 倍总价
    return 0;
}
