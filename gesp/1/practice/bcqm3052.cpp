/**
 * 题目: BCQM3052 鸡兔同笼
 * 题号: bcqm3052
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3052/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3052/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;                     // 读入总头数 x 与总脚数 y
    int chicken = (x * 4 - y) / 2;     // 假设全是兔子，多出的脚数除以 2 得鸡的数量
    int rabbit = x - chicken;          // 总头数减鸡数得兔的数量
    cout << chicken << " " << rabbit;
    return 0;
}
