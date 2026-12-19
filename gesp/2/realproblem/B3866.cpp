/**
 * 题目: 202309-数字黑洞(luogu-b3866)
 * 题号: B3866
 * 归属: GESP 2级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/2/codereal/gesp-2-luogu-b3866/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b3866/
 * 标准: C++11
 */

#include <cmath>
#include <iostream>

using namespace std;
int main() {
    int n; // 定义变量n
    cin >> n; // 读取输入的n
    int count = 0; // 初始化计数为0
    while (true) {
        if (n == 495) { // 如果n等于495，则跳出循环
            cout << count; // 输出计数
            break;
        }
        int n1 = n % 10; // 获取n的个位数
        int n2 = n / 10 % 10; // 获取n的十位数
        int n3 = n / 10 / 10; // 获取n的百位数

        int n_max = max(n1, max(n2, n3)); // 找到最大数
        int n_min = min(n1, min(n2, n3)); // 找到最小数
        int n_mid = n1 + n2 + n3 - n_max - n_min; // 计算中间数

        n = n_max * 100 + n_mid * 10 + n_min - n_min * 100 - n_mid * 10 - n_max; // 更新n的值
        count++; // 计数增加
    }

    return 0;
}
