#include<bits/stdc++.h>
#include "../include/next_tree.hpp"

using namespace std;

class Solution {
public:
    Node* connect(Node* root) {
        if(!root)
            return root;
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            int n= q.size();
            Node *pre= NULL, *cur;
            for(int i=0; i<n; i++){
                cur= q.front();
                q.pop();
                if(cur->left)
                    q.push(cur->left);
                if(cur->right)
                    q.push(cur->right);
                if(i>0){
                    pre->next= cur;
                }
                pre= cur;
            }
            cur->next= NULL;
        }
        return root;
    }
};

int main() {
    Node* root = buildNextTree();

    Solution sol;
    root = sol.connect(root);

    printLevelsByNext(root);

    freeNextTree(root);
    return 0;
}