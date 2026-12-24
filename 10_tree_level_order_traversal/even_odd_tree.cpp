#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    bool conditionSatisfy(int curVal, int preVal, int level, int i){
        if(level%2==0){
            if(curVal%2!=0 && (i==0 || curVal>preVal))
                return true;
            else
                return false;
        }
        else{
            if(curVal%2==0 && (i==0 || curVal<preVal))
                return true;
            else
                return false;
        }
    }

    bool isEvenOddTree(TreeNode* root) {
        int level=0;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n= q.size();
            int preVal=-1;
            for(int i=0; i<n; i++){
                TreeNode* cur= q.front();
                q.pop();
                if(!conditionSatisfy(cur->val, preVal, level, i))
                    return false;
                if(cur->left)
                    q.push(cur->left);
                if(cur->right)
                    q.push(cur->right);
                preVal= cur->val;
            }
            level++;
        }
        return true;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    if(sol.isEvenOddTree(root))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    freeTree(root);
    return 0;
}
