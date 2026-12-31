#pragma once

#include <functional>
#include <vector>

// Cartesian Tree を O(n) で構築する
// 各区間で comp に関して最小の要素のうち最も左のものを根とする
template <class T> struct CartesianTree {
    int root = -1;
    std::vector<int> parent, left, right;

    CartesianTree() = default;

    template <class Compare = std::less<T>>
    explicit CartesianTree(const std::vector<T>& a, Compare comp = Compare())
        : parent(a.size(), -1), left(a.size(), -1), right(a.size(), -1) {
        const int n = (int)(a.size());
        for (int i = 0; i < n; i++) {
            // 右端の頂点から根へのパスを単調スタックとして使う
            int p = i - 1;
            while (p != -1 and comp(a[i], a[p])) {
                left[i] = p;
                p = parent[p];
            }
            // 最後に取り出した頂点を根とする部分木が i の左部分木になる
            if (left[i] != -1) parent[left[i]] = i;
            parent[i] = p;
            if (p == -1) {
                root = i;
            } else {
                right[p] = i;
            }
        }
    }
};
