/**
 * 题目: BCQM3048 顺序执行、逆推运算
 * 题号: bcqm3048
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3048/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3048/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x; // 读入三人糖果总数 x（最终三人平分）
    int avg = x / 3;
    int first, second, third;
    // 从最终均分状态逆推第三次、第二次、第一次分配前的数量
    first = avg / 2;
    second = avg / 2;
    third = avg + first + second;

    first = first / 2;
    third = third / 2;
    second = second + first + third;

    second = second / 2;
    third = third / 2;
    first = first + second + third;

    cout << first << " " << second << " " << third; // 输出三人最初各自的糖果数
    return 0;
}
