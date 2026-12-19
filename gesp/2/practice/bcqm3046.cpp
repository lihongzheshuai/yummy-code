/**
 * 题目: BCQM3046 简单加密
 * 题号: bcqm3046
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm3046/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm3046/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    char str[10];           // 预留足够空间存放 5 个字符及字符串结束符 '\0'
    scanf("%s", str);       // 读入长度为 5 的字符串
    // 凯撒密码移位：每个字符 ASCII 码向后平移 4 位
    for (int i = 0; i < 5; i++) {
        char c = str[i] + 4;
        printf("%c", c);
    }
    return 0;
}
