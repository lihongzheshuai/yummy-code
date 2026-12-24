/**
 * 题目: P5143 攀爬者
 * 题号: P5143
 * 归属: GESP 4级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/4/practice/gesp-4-luogu-p5143/
 * 标准: C++11
 */

#include <iostream>
#include <algorithm>
#include <cmath>
#include <iomanip>
using namespace std;

// 用结构体打包每个点的三维坐标，排序时 x、y、z 始终作为一个整体移动
struct Point {
    long long x, y, z; // 题面未限制坐标具体上界，用 long long 读入更稳妥
};

const int MAXN = 50005; // 题目 N <= 50000，开在全局区并预留余量防越界与爆栈
Point p[MAXN];

// 自定义比较函数：严格按高度 z 从小到大排序（满足严格弱序，严禁写成 <=）
bool cmp(const Point &a, const Point &b) {
    return a.z < b.z;
}

// 计算两个三维点之间的欧氏距离：先将坐标差转为 double 再平方，避免整数乘法溢出
double calcDist(const Point &a, const Point &b) {
    double dx = (double)a.x - (double)b.x;
    double dy = (double)a.y - (double)b.y;
    double dz = (double)a.z - (double)b.z;
    return sqrt(dx * dx + dy * dy + dz * dz);
}

int main() {
    int n;
    cin >> n; // 读入地图上的点数 N

    // 依次读入每个点的三维坐标 (x, y, z)
    for (int i = 0; i < n; i++) {
        cin >> p[i].x >> p[i].y >> p[i].z;
    }

    // 按高度 z 从低到高对所有点排序，区间左闭右开 [p, p + n)
    sort(p, p + n, cmp);

    double total = 0.0; // 用 double 累加总攀爬距离，保证 15~17 位有效精度
    // 依次累加相邻两点 p[i - 1] 与 p[i] 之间的欧氏距离（N = 1 时循环不执行，自然输出 0.000）
    for (int i = 1; i < n; i++) {
        total += calcDist(p[i - 1], p[i]);
    }

    // 必须同时使用 fixed 与 setprecision(3)，确保严格保留三位小数输出
    cout << fixed << setprecision(3) << total << "\n";
    return 0;
}
