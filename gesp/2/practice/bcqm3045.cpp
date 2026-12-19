/**
 * 题目: BCQM3045 打印ASCII码
 * 题号: bcqm3045
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm3045/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm3045/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    char a;
    cin >> a;              // 读入单个字符
    cout << (int)a;        // 强转为整型输出 ASCII 码值
    return 0;
}
