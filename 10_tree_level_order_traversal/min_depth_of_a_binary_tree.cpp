#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    int minDepth(TreeNode* root) {
        if(!root)
            return 0;
        int level=0;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            level++;
            int n= q.size();
            for(int i=0; i<n; i++){
                TreeNode* cur= q.front();
                q.pop();
                if(!cur->left && !cur->right)
                    return level;
                if(cur->left)
                    q.push(cur->left);
                if(cur->right)
                    q.push(cur->right);
            }
        }
        return level;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    cout << sol.minDepth(root) << endl;

    freeTree(root);
    return 0;
}
