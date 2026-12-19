/**
 * 题目: B3952 小杨买书
 * 题号: B3952
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b3952/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b3952/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;  // 小杨拥有的零用钱数
    cin >> a;  // 输入零用钱金额

    // 计算可以购买的书本数量（每本书13元）
    cout << a / 13 << endl;

    // 计算剩余的零用钱
    cout << a % 13;

    return 0;
}
