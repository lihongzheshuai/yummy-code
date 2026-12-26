/**
 * 题目: P1255 数楼梯
 * 题号: P1255
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-p1255/
 * 标准: C++11
 */

#include <iostream>
#include <algorithm>
using namespace std;

const int MAXD = 1200;         // f[5000] 有 1045 位，开 1200 留足安全余量
int a[MAXD], b[MAXD], c[MAXD]; // 倒序存储大数：下标 0 存个位，下标 1 存十位...
int lenA, lenB, lenC;          // 分别记录 a、b、c 当前的有效十进制位数

// 倒序高精度加法：计算 c = a + b
void addBig() {
    int maxLen = max(lenA, lenB); // 取两个加数中的较长位数作为逐位相加的上限
    int carry = 0;                // carry 记录来自低位的进位，初始为 0
    for (int i = 0; i < maxLen; i++) {
        int da = (i < lenA) ? a[i] : 0; // 超出有效位数的高位视作 0
        int db = (i < lenB) ? b[i] : 0;
        int sum = da + db + carry;      // 同位权相加并累加低位进位
        c[i] = sum % 10;                // 保留个位作为当前结果位
        carry = sum / 10;               // 满十向更高一位进位
    }
    lenC = maxLen;
    // 循环结束后若最高位仍有残留进位，必须追加到数组尾部，防止最高位丢失
    while (carry > 0) {
        c[lenC] = carry % 10;
        carry /= 10;
        lenC++;
    }
}

int main() {
    int n;
    cin >> n; // 读入楼梯总阶数 N

    // 特判小规模边界：兼容历史数据中的 N = 0（输出 0），以及递推起点 N = 1、N = 2
    if (n == 0) {
        cout << 0 << "\n";
        return 0;
    }
    if (n == 1) {
        cout << 1 << "\n";
        return 0;
    }
    if (n == 2) {
        cout << 2 << "\n";
        return 0;
    }

    // 初始化递推起点：a 表示 f[1] = 1，b 表示 f[2] = 2
    a[0] = 1;
    lenA = 1;
    b[0] = 2;
    lenB = 1;

    // 自底向上从第 3 阶递推至第 n 阶：f[i] = f[i - 1] + f[i - 2]
    for (int i = 3; i <= n; i++) {
        addBig(); // 计算 c = a + b，即当前阶 f[i]

        // 滚动更新：下一轮的 f[i-2] 为本轮的 b，f[i-1] 为本轮的 c
        for (int j = 0; j < lenB; j++) {
            a[j] = b[j];
        }
        lenA = lenB;
        for (int j = 0; j < lenC; j++) {
            b[j] = c[j];
        }
        lenB = lenC;
    }

    // 倒序存储的大数必须从最高位（lenB - 1）向个位（0）逆序打印
    for (int i = lenB - 1; i >= 0; i--) {
        cout << b[i];
    }
    cout << "\n";
    return 0;
}
