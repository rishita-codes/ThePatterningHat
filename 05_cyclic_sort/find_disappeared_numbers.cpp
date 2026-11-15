#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n= nums.size(), i=0;
        while(i<n){
            if(nums[i]!=nums[nums[i]-1]){
                swap(nums[i], nums[nums[i]-1]);
            }
            else{
                i++;
            }
        }
        vector<int> res;
        for(int i=0; i<n; i++){
            if(nums[i]!=i+1){
                res.push_back(i+1);
            }
        }
        return res;
    }
};

int main(){
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i=0; i<n; i++)
        cin >> nums[i];
    Solution sol;
    vector<int> res= sol.findDisappearedNumbers(nums);
    for(auto i : res){
        cout << i << " ";
    }

    return 0;
}