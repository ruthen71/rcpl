---
title: Cartesian Tree (デカルト木)
documentation_of: ./cartesian_tree.hpp
---

数列の添字を頂点とする二分木を構築する。区間の最小値をとる最も左の頂点を根とし、その左右の区間からそれぞれ左部分木と右部分木を作る。

## 使い方

```cpp
std::vector<int> a = {3, 1, 2};
CartesianTree<int> tree(a);
// tree.root = 1, tree.left[1] = 0, tree.right[1] = 2

// 各区間の最大値を根にする場合
CartesianTree<int> max_tree(a, std::greater<int>());
// max_tree.root = 0, max_tree.right[0] = 2, max_tree.left[2] = 1
```

- `root` は根の頂点番号。空の数列では `-1` となる。
- `parent[i]`, `left[i]`, `right[i]` は頂点 `i` の親、左の子、右の子の頂点番号。存在しない場合は `-1` となる。
- 第 2 引数に比較関数を指定できる。比較関数のもとで同値な要素は左側を優先する。

## 計算量

右端の頂点から親をたどることで単調スタックを実現する。各頂点がこのパスから外れるのは高々 1 回なので、構築にかかる時間は $O(n)$、出力を除く補助空間は $O(1)$。

## 参考文献

- [Library Checker - Cartesian Tree](https://judge.yosupo.jp/problem/cartesian_tree)
- [AtCoder Beginner Contest 435 F - Cat exercise 解説](https://atcoder.jp/contests/abc435/editorial/14734)
