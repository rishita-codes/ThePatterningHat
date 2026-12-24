#include<bits/stdc++.h>
#include "../include/tree.hpp"

using namespace std;

class Solution {
public:
    int maxLevelSum(TreeNode* root) {
        int maxSum= INT_MIN, level=1, maxLevel= INT_MIN;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n= q.size();
            int sum=0;
            for(int i=0; i<n; i++){
                TreeNode* cur= q.front();
                q.pop();
                sum+= cur->val;
                if(cur->left)
                    q.push(cur->left);
                if(cur->right)
                    q.push(cur->right);
            }
            if(sum>maxSum){
                maxSum= sum;
                maxLevel= level;
            }
            level++;
        }
        return maxLevel;
    }
};

int main() {
    TreeNode* root = buildTree();

    Solution sol;
    double res = sol.maxLevelSum(root);

    cout << res << endl;

    freeTree(root);
    return 0;
}
