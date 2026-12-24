#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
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
        reverse(res.begin(), res.end());
        return res;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    vector<vector<int>> res = sol.levelOrderBottom(root);

    for (auto& level : res) {
        for (int val : level) cout << val << " ";
        cout << "\n";
    }
    freeTree(root);
    return 0;
}
