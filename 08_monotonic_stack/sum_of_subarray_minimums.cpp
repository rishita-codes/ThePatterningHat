#include<bits/stdc++.h>

using namespace std;

#define MOD 1000000007

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        stack<int> s;
        int i, total=0, n=arr.size();
        for(int i=0; i<=n; i++){
            int cur= i<n ? arr[i] : 0;
            while(!s.empty() && cur<=arr[s.top()]){
                int mid= s.top();
                s.pop();
                int prev_idx= s.empty() ? -1 : s.top();
                long long left= mid-prev_idx;
                long long right= i-mid;
                total = (total + arr[mid]*left*right) % MOD;
            }
            s.push(i);
        }
        return total;
    }
};

int main(){
    int n;
    cin >> n;
    vector<int> temp(n);
    for(int i=0; i<n; i++){
        cin >> temp[i];
    }
    Solution sol;
    int res= sol.sumSubarrayMins(temp);
    cout << res << endl;

    return 0;
}