#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(!root)
            return res;
        queue<TreeNode*> q;
        q.push(root);
        int j=0;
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
            if(j%2!=0)
                reverse(level.begin(), level.end());
            j++;
            res.push_back(level);
        }
        return res;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    vector<vector<int>> res = sol.zigzagLevelOrder(root);

    for (auto& level : res) {
        for (int val : level) cout << val << " ";
        cout << "\n";
    }
    freeTree(root);
    return 0;
}
