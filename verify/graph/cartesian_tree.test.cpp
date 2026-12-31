#define PROBLEM "https://judge.yosupo.jp/problem/cartesian_tree"

#include <cassert>
#include <functional>
#include <iostream>
#include <vector>

#include "../../graph/cartesian_tree.hpp"

void test_cartesian_tree() {
    const std::vector<int> empty;
    assert(CartesianTree<int>(empty).root == -1);

    // 最大値が複数あるときは最も左のものが根になる
    const std::vector<int> a = {1, 3, 2, 3};
    const CartesianTree<int> tree(a, std::greater<int>());
    assert(tree.root == 1);
    assert((tree.parent == std::vector<int>{1, -1, 3, 1}));
    assert((tree.left == std::vector<int>{-1, 0, -1, 2}));
    assert((tree.right == std::vector<int>{-1, 3, -1, -1}));
}

int main() {
    test_cartesian_tree();
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) std::cin >> a[i];
    const CartesianTree<int> tree(a);
    for (int i = 0; i < n; i++) {
        const int p = (i == tree.root ? i : tree.parent[i]);
        std::cout << p << " \n"[i + 1 == n];
    }
    return 0;
}
