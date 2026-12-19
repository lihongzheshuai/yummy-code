/**
 * 题目: B3953 找因数
 * 题号: B3953
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b3953/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b3953/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;  // 定义变量a，用于存储输入的正整数
    cin >> a;  // 从标准输入读取正整数a

    // 从1到a循环，检查每个数是否为a的因数
    for (int i = 1; i <= a; i++) {
        // 如果a能被i整除（余数为0），则i是a的因数
        if (a % i == 0) {
            cout << i << endl;  // 输出因数i，并换行
        }
    }

    return 0;
}
