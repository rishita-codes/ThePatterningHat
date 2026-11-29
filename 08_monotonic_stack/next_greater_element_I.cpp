#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1= nums1.size(), n2= nums2.size(), stack[n2], top=-1;
        vector<int> nextGreater(n1);
        unordered_map<int, int> mp;
        stack[++top]= nums2[0];
        for(int i=1; i<n2; i++){
            while(top>-1 && nums2[i]>stack[top]){
                int k= stack[top];
                mp[k]= nums2[i];
                top--;
            }
            stack[++top]= nums2[i];
        }
        while(top>-1){
            int k= stack[top];
            mp[k]= -1;
            top--;
        }
        for(int i=0; i<n1; i++){
            nextGreater[i]= mp[nums1[i]];
        }
        return nextGreater;
    }
};

int main(){
    int n1, n2;
    cin >> n1 >> n2;
    vector<int> nums1(n1), nums2(n2);
    for(int i=0; i<n1; i++){
        cin >> nums1[i];
    }
    for(int i=0; i<n2; i++){
        cin >> nums2[i];
    }
    Solution sol;
    vector<int> res= sol.nextGreaterElement(nums1, nums2);
    for(auto i : res){
        cout << i << " ";
    }

    return 0;
}