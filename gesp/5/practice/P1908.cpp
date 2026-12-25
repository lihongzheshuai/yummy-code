/**
 * 题目: P1908 逆序对
 * 题号: P1908
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-p1908/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

const int MAXN = 500005; // 题目最大规模 n <= 5e5，开在全局区并预留余量防栈溢出
int a[MAXN];             // 原序列，采用 1-indexed 存储 a[1..n]（单个元素 <= 10^9，int 足够）
int tmp[MAXN];           // 归并排序专用全局辅助数组（切忌定义在递归函数内部）
long long ans = 0;       // 逆序对总数上限可达 n*(n-1)/2 ≈ 1.25e11，必须使用 long long

// 对闭区间 [l, r] 执行归并排序，并在合并时顺手统计区间内的逆序对总数
void mergeSort(int l, int r) {
    if (l >= r) return; // 递归出口：区间仅剩 1 个元素时天然有序，逆序对为 0

    int mid = l + (r - l) / 2; // 取区间中点，防止极端下标相加溢出
    mergeSort(l, mid);         // 1. 递归排好左半区间 [l, mid]，同时算完左半内部逆序对
    mergeSort(mid + 1, r);     // 2. 递归排好右半区间 [mid + 1, r]，同时算完右半内部逆序对

    // 3. 双指针合并两个已按非降序排好的子区间，并一次性收割跨中点逆序对
    int i = l;       // 指针 i 指向左半区间当前队头
    int j = mid + 1; // 指针 j 指向右半区间当前队头
    int k = l;       // 指针 k 指向辅助数组 tmp 的当前写入位置

    while (i <= mid && j <= r) {
        if (a[i] <= a[j]) {
            // 必须是 <=（带等号）！两数相等时不构成逆序对，优先放入左半元素保证稳定性
            tmp[k++] = a[i++];
        } else {
            // 此时 a[i] > a[j]，因为左半 [i..mid] 已有序，所以 a[i..mid] 全都严格大于 a[j]
            // 一次性批量累加左半剩余元素个数 mid - i + 1
            ans += (mid - i + 1);
            tmp[k++] = a[j++];
        }
    }

    // 把左半或右半尚未取完的剩余元素依次拷贝到 tmp 中
    while (i <= mid) tmp[k++] = a[i++];
    while (j <= r) tmp[k++] = a[j++];

    // 将本层合并好的有序结果写回原数组 a[l..r]，供上层递归继续合并
    for (int p = l; p <= r; p++) {
        a[p] = tmp[p];
    }
}

int main() {
    int n;
    cin >> n; // 读入序列长度 n

    // 1-indexed 读入序列中的 n 个正整数
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    mergeSort(1, n); // 对整个区间 [1, n] 执行归并排序并统计逆序对总数
    cout << ans << "\n";
    return 0;
}
