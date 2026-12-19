/**
 * 题目: BCQM3092 双面打印
 * 题号: bcqm3092
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3092/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3092/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    int n;
    scanf("%d", &n); // 读入需要打印的页数
    int pages = n / 2;
    if (n % 2 != 0) {
        pages += 1; // 奇数页最后单出一面，需多用 1 张纸（向上取整）
    }
    printf("%d", pages);
    return 0;
}
