/**
 * 题目: BCQM3087 判断灯开关
 * 题号: bcqm3087
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3087/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3087/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int m;
    cin >> m; // 读入拉动开关的次数
    // 每拉两次回到原状态，按奇数次亮(1)、偶数次灭(0)输出
    if (m % 2 != 0) {
        cout << "1";
    } else {
        cout << "0";
    }
    return 0;
}
