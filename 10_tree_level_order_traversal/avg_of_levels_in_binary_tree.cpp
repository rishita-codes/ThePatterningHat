#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> res;
        if(!root)
            return res;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n= q.size();
            double sum=0;
            for(int i=0; i<n; i++){
                TreeNode* cur= q.front();
                q.pop();
                sum+= cur->val;
                if(cur->left)
                    q.push(cur->left);
                if(cur->right)
                    q.push(cur->right);
            }
            res.push_back(sum/n);
        }
        return res;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    vector<double> res = sol.averageOfLevels(root);

    for (auto& val : res) {
        cout << val << " ";
    }
    freeTree(root);
    return 0;
}
