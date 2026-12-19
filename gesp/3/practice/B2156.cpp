/**
 * 题目: B2156 最长单词 2
 * 题号: B2156
 * 归属: GESP 3级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/3/practice/gesp-3-luogu-b2156/
 * 博客题解: https://www.coderli.com/gesp-3-luogu-b2156/
 * 标准: C++11
 */

#include <iostream>
#include <string>

int main() {
    std::string str;           // 用于存储每次读入的单词
    int max_count = 0;         // 记录最长单词的长度
    std::string max_str;       // 存储最长的单词

    // 循环读取单词，直到遇到文件结束符或输入结束
    while(std::cin >> str) {
        // 如果单词末尾是句点，则去掉句点
        if (str.back() == '.') {
            str.pop_back();
        }

        int str_length = str.length();  // 获取当前单词的长度

        // 如果当前单词长度大于已记录的最长长度
        if (str_length > max_count) {
            max_count = str_length;     // 更新最长长度
            max_str = str;              // 更新最长单词
        }
    }

    // 输出最长的单词
    std::cout << max_str << std::endl;
    return 0;
}
