/**
 * 题目: BCQM3036 数字交换，国庆七天乐
 * 题号: bcqm3036
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3036/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3036/
 * 标准: C++11
 */

#include <iostream>
using namespace std;
int main() {
    int a;              // 定义变量a，用于存储输入的三位数门牌号
    cin >> a;           // 从标准输入读取门牌号

    int b, c, d;        // 定义变量b、c、d，分别用于存储百位、十位和个位数字
    b = a / 100;        // 计算百位数字：对100取整
    c = a % 100 / 10;   // 计算十位数字：先对100取余，再对10取整
    d = a % 100 % 10;   // 计算个位数字：先对100取余，再对10取余

    int e;              // 定义变量e，用于存储交换后的结果
    e = d * 100 + c * 10 + b;  // 将个位数字乘以100，十位数字乘以10，加上百位数字，完成数位交换

    cout << e;          // 输出交换后的门牌号
    return 0;
}
