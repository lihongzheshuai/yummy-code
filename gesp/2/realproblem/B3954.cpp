/**
 * 题目: 202403-乘法问题(luogu-b3954)
 * 题号: B3954
 * 归属: GESP 2级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/2/codereal/gesp-2-luogu-b3954/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b3954/
 * 标准: C++11
 */

#include <iostream>
using namespace std;
int main() {
    int a; // 定义整数变量a
    cin >> a; // 从输入流读取整数到a
    int b; // 定义整数变量b
    int ans = 1; // 初始化变量ans为1，用于存储结果
    for (int i = 1; i <= a; i++) { // 从1到a进行循环
        cin >> b; // 从输入流读取整数到b
        ans *= b; // 将ans与b相乘
        if (ans <= 1000000) { // 如果ans小于等于1000000
            continue; // 继续下一次循环
        } else { // 否则
            cout << ">1000000"; // 输出">1000000"
            return 0; // 程序结束
        }
    }
    cout << ans; // 输出ans的值
    return 0; // 程序结束
}
