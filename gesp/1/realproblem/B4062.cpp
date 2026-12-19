/**
 * 题目: 202412-温度转换(luogu-b4062)
 * 题号: B4062
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b4062/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b4062/
 * 标准: C++11
 */

#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    // 读取温度值
    double k;
    cin >> k;
    // 计算摄氏温度
    double c = k - 273.15;
    // 计算华氏温度
    double f = c * 1.8 + 32;
    // 检查是否温度过高
    if (f > 212) {
        cout << "Temperature is too high!";
        return 0;
    }
    // 输出摄氏和华氏温度
    printf("%.2f %.2f", c, f);
    return 0;
}
