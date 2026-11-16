#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=nums.size(), i=0;
        while(i<n){
            if(nums[i]>0 && nums[i]<=n && nums[i]!=nums[nums[i]-1]){
                swap(nums[i], nums[nums[i]-1]);
            }
            else{
                i++;
            }
        }
        i=1;
        for(int j=0; j<n; j++){
            if(nums[j]!=i){
                return i;
            }
            else{
                i++;
            }
        }
        return i;
    }
};


int main(){
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i=0; i<n; i++)
        cin >> nums[i];
    Solution sol;
    cout << sol.firstMissingPositive(nums) << endl;
    return 0;
}