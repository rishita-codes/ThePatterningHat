#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int largestUniqueNumber(vector<int>& nums) {
        vector<int> freq(1001, 0);
        for(int i : nums){
            freq[i]++;
        }
        for(int i=1000; i>=0; i--){
            if(freq[i]==1)
                return i;
        }
        return -1;
    }
};


int main(){
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i=0; i<n; i++)
        cin >> nums[i];
    Solution sol;
    cout << sol.largestUniqueNumber(nums) << endl;

    return 0;
}