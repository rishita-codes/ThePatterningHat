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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(!head || left==right)
            return head;
        ListNode dummy;
        dummy.next= head;
        ListNode *cur=0, *pre= &dummy, *temp=0, *p=0;
        int i;
        for(i=1; i<left; i++){
            pre= pre->next;
        }
        cur= pre->next;
        for(i=left ; i<=right; i++){
            temp= cur->next;
            cur->next= p;
            p= cur;
            cur= temp;
        }
        pre->next->next= cur;
        pre->next= p;
        return dummy.next;
    }
};

int main(){
    int n, val, left, right;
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
    cin >> left >> right;
    Solution sol;
    ListNode* res= sol.reverseBetween(head, left, right);
    p= res;
    while(p){
        cout << p->val << " ";
        p= p->next;
    }
    return 0;
}