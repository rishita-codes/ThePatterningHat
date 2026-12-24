#pragma once

#include <iostream>
#include <queue>
#include <sstream>
#include <string>
#include <vector>

struct Node {
    int val = 0;
    Node* left = nullptr;
    Node* right = nullptr;
    Node* next = nullptr;

    Node() = default;
    explicit Node(int x) : val(x) {}
    Node(int x, Node* l, Node* r, Node* n = nullptr)
        : val(x), left(l), right(r), next(n) {}
};

inline Node* buildNextTree() {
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

    Node* root = new Node(vals[0]);
    std::queue<Node*> q;
    q.push(root);

    std::size_t i = 1;
    while (!q.empty() && i < vals.size()) {
        Node* cur = q.front();
        q.pop();

        if (i < vals.size() && vals[i] != -1) {
            cur->left = new Node(vals[i]);
            q.push(cur->left);
        }
        ++i;

        if (i < vals.size() && vals[i] != -1) {
            cur->right = new Node(vals[i]);
            q.push(cur->right);
        }
        ++i;
    }
    return root;
}

inline void printLevelsByNext(Node* root) {
    Node* levelStart = root;
    while (levelStart) {
        for (Node* cur = levelStart; cur != nullptr; cur = cur->next) {
            std::cout << cur->val << ' ';
        }
        std::cout << "# ";

        Node* nextStart = nullptr;
        for (Node* cur = levelStart; cur != nullptr; cur = cur->next) {
            if (cur->left) {
                nextStart = cur->left;
                break;
            }
            if (cur->right) {
                nextStart = cur->right;
                break;
            }
        }
        levelStart = nextStart;
    }
    std::cout << '\n';
}

inline void freeNextTree(Node* root) {
    if (!root) return;
    freeNextTree(root->left);
    freeNextTree(root->right);
    delete root;
}