#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> s;
        int n= temperatures.size();
        vector<int> wait(n, 0);
        for(int i=0; i<n; i++){
            while(!s.empty() && temperatures[i]>temperatures[s.top()]){
                int k= s.top();
                wait[k]= i-k;
                s.pop();
            }
            s.push(i);
        }
        return wait;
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
    vector<int> res= sol.dailyTemperatures(temp);
    for(auto i : res){
        cout << i << " ";
    }

    return 0;
}