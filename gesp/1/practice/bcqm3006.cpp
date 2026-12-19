/**
 * 题目: BCQM3006 多行输出
 * 题号: bcqm3006
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3006/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3006/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    // 使用 printf 和换行符 \n 一次性格式化输出多行字母矩阵
    printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n",
           "ABCDEFGHIJKLMNOPQR", "BABCDEFGHIJKLMNOPQ", "CBABCDEFGHIJKLMNOP",
           "DCBABCDEFGHIJKLMNO", "EDCBABCDEFGHIJKLMN", "FEDCBABCDEFGHIJKLM",
           "GFEDCBABCDEFGHIJKL", "HGFEDCBABCDEFGHIJK", "IHGFEDCBABCDEFGHIJ",
           "JIHGFEDCBABCDEFGHI");
    return 0;
}
