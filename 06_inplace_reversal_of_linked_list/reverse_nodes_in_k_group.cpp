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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy;
        dummy.next= head;
        ListNode *p0=0, *p1, *p2, *p= &dummy, *t=head;
        int j=0;
        while(t){
            t= t->next;
            j++;
        }
        while(p->next){
            if(j<k){
                break;
            }
            int i=0;
            t= p1= p->next;
            while(p1 && i<k){
                p2= p1->next;
                p1->next= p0;
                p0= p1;
                p1= p2;
                i++;
            }
            p->next= p0;
            t->next= p1;
            p= t;
            p0= 0;
            j=j-k;
        }
        return dummy.next;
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
    ListNode* res= sol.reverseKGroup(head, k);
    p= res;
    while(p){
        cout << p->val << " ";
        p= p->next;
    }
    return 0;
}