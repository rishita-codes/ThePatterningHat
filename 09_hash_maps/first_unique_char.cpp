#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        vector<int> alpha(26, -1);
        int n= s.size();
        for(int i=0; i<n; i++){
            if(alpha[s[i]-97]==-1)
                alpha[s[i]-97]= i;
            else
                alpha[s[i]-97]=-2;
        }
        int k=-1;
        for(auto i : alpha){
            if(i>-1){
                if(k>-1)
                    k= min(k, i);
                else
                    k= i;
            }
        }
        return k;
    }
};

int main(){
    string s;
    cin >> s;
    Solution sol;
    int res= sol.firstUniqChar(s);
    cout << res << endl;

    return 0;
}