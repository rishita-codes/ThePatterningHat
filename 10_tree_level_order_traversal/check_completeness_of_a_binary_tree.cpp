#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    bool isCompleteTree(TreeNode* root) {
        bool seenNull= false;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n= q.size();
            for(int i=0; i<n; i++){
                TreeNode* cur= q.front();
                q.pop();
                if(!cur){
                    seenNull= true;
                    continue;
                }
                if(seenNull){
                    return false;
                }
                q.push(cur->left);
                q.push(cur->right);
            }
        }
        return true;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    if(sol.isCompleteTree(root))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    freeTree(root);
    return 0;
}
