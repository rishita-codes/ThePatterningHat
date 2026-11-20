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
    ListNode* reverseList(ListNode* head) {
        ListNode *p= head, *p0=0, *p2=0;
        while(p){
            p2= p->next;
            p->next= p0;
            p0= p;
            p= p2;
        }
        return p0;
    }
};

int main(){
    int n, val;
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
    Solution sol;
    ListNode* res= sol.reverseList(head);
    p= res;
    while(p){
        cout << p->val << " ";
        p= p->next;
    }
    return 0;
}










