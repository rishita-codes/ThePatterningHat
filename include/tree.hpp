#pragma once

#include <iostream>
#include <queue>
#include <sstream>
#include <string>
#include <vector>

struct TreeNode {
    int val = 0;
    TreeNode* left = nullptr;
    TreeNode* right = nullptr;

    TreeNode() = default;
    explicit TreeNode(int x) : val(x) {}
    TreeNode(int x, TreeNode* l, TreeNode* r) : val(x), left(l), right(r) {}
};

inline TreeNode* buildTree() {
    std::string line;
    while (std::getline(std::cin, line)) {
        if (!line.empty()) break;
    }
    if (!std::cin && line.empty()) return nullptr;

    std::stringstream ss(line);
    std::vector<int> vals;
    int x;
    while (ss >> x) vals.push_back(x);
    if (vals.empty() || vals[0] == -1) return nullptr;

    TreeNode* root = new TreeNode(vals[0]);
    std::queue<TreeNode*> q;
    q.push(root);

    std::size_t i = 1;
    while (!q.empty() && i < vals.size()) {
        TreeNode* cur = q.front();
        q.pop();

        if (i < vals.size() && vals[i] != -1) {
            cur->left = new TreeNode(vals[i]);
            q.push(cur->left);
        }
        ++i;

        if (i < vals.size() && vals[i] != -1) {
            cur->right = new TreeNode(vals[i]);
            q.push(cur->right);
        }
        ++i;
    }
    return root;
}

inline void freeTree(TreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}