#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    vector<int> largestValues(TreeNode* root) {
        vector<int> res;
        if(!root)
            return res;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n= q.size();
            int maxVal= INT_MIN;
            for(int i=0; i<n; i++){
                TreeNode* cur= q.front();
                q.pop();
                maxVal= max(maxVal, cur->val);
                if(cur->left)
                    q.push(cur->left);
                if(cur->right)
                    q.push(cur->right);
            }
            res.push_back(maxVal);
        }
        return res;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    vector<int> res = sol.largestValues(root);

    for (auto& val : res) {
        cout << val << " ";
    }
    freeTree(root);
    return 0;
}
