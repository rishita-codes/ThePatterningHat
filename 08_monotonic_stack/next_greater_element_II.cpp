#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int> nextGreater(n, -1);
        stack<int> st;
        st.push(0);
        for(int i=0; i<2*n; i++){
            int idx= i%n;
            int cur= nums[idx];
            while(!st.empty() && cur>nums[st.top()]){
                int k= st.top();
                st.pop();
                nextGreater[k]= cur; 
            }
            if(i<n){
                st.push(idx);
            }
        }
        return nextGreater;
    }
};

int main(){
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i=0; i<n; i++){
        cin >> nums[i];
    }
    Solution sol;
    vector<int> res= sol.nextGreaterElements(nums);
    for(auto i : res){
        cout << i << " ";
    }

    return 0;
}