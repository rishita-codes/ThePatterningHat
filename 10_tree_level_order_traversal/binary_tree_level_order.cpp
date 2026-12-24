#include<bits/stdc++.h>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(!root)
            return res;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n= q.size();
            vector<int> level;
            for(int i=0; i<n; i++){
                TreeNode* cur= q.front();
                q.pop();
                level.push_back(cur->val);
                if(cur->left)
                    q.push(cur->left);
                if(cur->right)
                    q.push(cur->right);
            }
            res.push_back(level);
        }
        return res;
    }
};

TreeNode* buildTree() {
    string line;
    if (!getline(cin, line)) return nullptr;

    stringstream ss(line);
    vector<int> vals;
    int x;
    while (ss >> x) vals.push_back(x);
    if (vals.empty() || vals[0] == -1) return nullptr;

    TreeNode* root = new TreeNode(vals[0]);
    queue<TreeNode*> q;
    q.push(root);

    size_t i = 1;
    while (!q.empty() && i < vals.size()) {
        TreeNode* cur = q.front();
        q.pop();

        if (i < vals.size() && vals[i] != -1) {
            cur->left = new TreeNode(vals[i]);
            q.push(cur->left);
        }
        i++;

        if (i < vals.size() && vals[i] != -1) {
            cur->right = new TreeNode(vals[i]);
            q.push(cur->right);
        }
        i++;
    }
    return root;
}

void freeTree(TreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    vector<vector<int>> res = sol.levelOrder(root);

    for (auto& level : res) {
        for (int val : level) cout << val << " ";
        cout << "\n";
    }
    freeTree(root);
    return 0;
}
