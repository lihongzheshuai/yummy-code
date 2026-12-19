/**
 * 题目: BCQM3029 选择合适的数据类型
 * 题号: bcqm3029
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3029/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3029/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    double a, b;
    cin >> a >> b;               // 用双精度浮点读入底和高
    cout << "s=" << a * b / 2;   // 计算并输出三角形面积
    return 0;
}
