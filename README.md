# yummy-code：CCF GESP (1~8级) / CSP-J / NOIP C++11 标准源码库

本仓库是 **OneCoder 信奥知识库** 的官方配套代码仓，与专题 Wiki、博客题解一一对应：

- 📚 **系统考纲与题解 Wiki**：[wiki.coderli.com](https://wiki.coderli.com/)
- 🎮 **免费在线刷题与闯关（GESP 1~8 级 240 关）**：[oi.coderli.com](https://oi.coderli.com/)
- 🛠️ **免费算法可视化实验室（进制/位运算/排序/BFS）**：[wiki.coderli.com/tools/](https://wiki.coderli.com/tools/)
- ✍️ **OneCoder 主站博客**：[www.coderli.com](https://www.coderli.com/)

## 代码规范与目录结构

全仓共收录 **565 份 C++11 源码**（全部通过 `g++ -O2 -std=c++11` 语法校验、附中文注释、零重复副本、与 Wiki 文章代码保持一致）：

```text
yummy-code/
├── gesp/
│   ├── 1/ ~ 8/          # GESP 1~8 级，统一分为 realproblem(真题) 与 practice(练习)
│   └── arsenal/         # 编程必备武器库（常用 C++ 标准库与模板演示）
├── csp/
│   ├── j/[年份]/        # CSP-J 普及组复赛真题（2019~2026）
│   └── xl/[年份]/       # CSP-X（小学组）真题（含 2025 辽宁评测数据）
├── noip/[年份]/         # NOIP 历年经典真题（1997~2015）
└── resources/           # 公共配图资源
```

## 分级与竞赛源码导航

| 分类 | 真题数 | 练习数 | 仓库源码索引 | Wiki 知识库 |
|:---|:---:|:---:|:---|:---|
| GESP 一级（Level 1） | 30 | 121 | [GESP1.md](GESP1.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/1/) |
| GESP 二级（Level 2） | 30 | 85 | [GESP2.md](GESP2.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/2/) |
| GESP 三级（Level 3） | 28 | 60 | [GESP3.md](GESP3.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/3/) |
| GESP 四级（Level 4） | 28 | 19 | [GESP4.md](GESP4.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/4/) |
| GESP 五级（Level 5） | 26 | 39 | [GESP5.md](GESP5.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/5/) |
| GESP 六级（Level 6） | 6 | 15 | [GESP6.md](GESP6.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/6/) |
| GESP 七级（Level 7） | 2 | 6 | [GESP7.md](GESP7.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/7/) |
| GESP 八级（Level 8） | 2 | 5 | [GESP8.md](GESP8.md) | [查看考纲与题解](https://wiki.coderli.com/gesp/8/) |
| CSP-J / CSP-X 竞赛真题 | 30 | - | [CSP.md](CSP.md) | [查看真题解析](https://wiki.coderli.com/csp/) |
| NOIP 历年经典真题 | 32 | - | [NOIP.md](NOIP.md) | [查看真题解析](https://wiki.coderli.com/noirelated/noip/) |

## 编程必备武器库（6 篇）

| 专题 | 源码与题解 |
|:---|:---|
| 武器库-1, 字符类型判断 | [源码](gesp/arsenal/gesp-arsenal-1-char-check-number-alpha.cpp) · [Wiki 题解](https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-1-char-check-number-alpha/) · [博客](https://www.coderli.com/gesp-arsenal-1-char-check-number-alpha/) |
| 武器库-2, 十进制转换十六进制 | [源码](gesp/arsenal/gesp-arsenal-2-dec-hex-conversion.cpp) · [Wiki 题解](https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-2-dec-hex-conversion/) · [博客](https://www.coderli.com/gesp-arsenal-2-dec-hex-conversion/) |
| 武器库-3, 十六进制转换十进制 | [源码](gesp/arsenal/gesp-arsenal-3-hex-dec-conversion.cpp) · [Wiki 题解](https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-3-hex-dec-conversion/) · [博客](https://www.coderli.com/gesp-arsenal-3-hex-dec-conversion/) |
| 武器库-4, 最大公约数和最小公倍数 | [源码](gesp/arsenal/gesp-arsenal-4-gcd-lcm.cpp) · [Wiki 题解](https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-4-gcd-lcm/) · [博客](https://www.coderli.com/gesp-arsenal-4-gcd-lcm/) |
| 武器库-5, 二分查找标准库 | [源码](gesp/arsenal/gesp-arsenal-5-lower-upper-bound.cpp) · [Wiki 题解](https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-5-lower-upper-bound/) · [博客](https://www.coderli.com/gesp-arsenal-5-lower-upper-bound/) |
| 武器库-6, 去重算法(unique) | [源码](gesp/arsenal/gesp-arsenal-6-unique.cpp) · [Wiki 题解](https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-6-unique/) · [博客](https://www.coderli.com/gesp-arsenal-6-unique/) |

## 关注微信公众号「亲子编程 GESP」

![亲子编程 GESP 公众号二维码](resources/wechat_qrcode.jpg)
