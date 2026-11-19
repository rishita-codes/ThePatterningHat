#include<bits/stdc++.h>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(k==0 || head== nullptr){
            return head;
        }
        ListNode *p= head, *q;
        int n=0;
        while(p){
            q= p;
            p= p->next;
            n++;
        }
        int r= k%n;
        if(r==0){
            return head;
        }
        q->next= head;
        p= head;
        for(int i=1; i<n-r; i++){
            p= p->next;
        }
        head= p->next;
        p->next= nullptr;
        return head;
    }
};

int main(){
    int n, val, k;
    cin >> n;
    ListNode *head=0, *p;
    if(n>0){
        cin >> val;
        ListNode *k= new ListNode(val);
        p= k;
        head= k;
    }
    for(int i=1; i<n; i++){
        cin >> val;
        ListNode *k= new ListNode(val);
        p->next= k;
        p= k;
    }
    cin >> k;
    Solution sol;
    ListNode* res= sol.rotateRight(head, k);
    p= res;
    while(p){
        cout << p->val << " ";
        p= p->next;
    }
    return 0;
}