#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> freq(123, 0);
        for(auto ch : s){
            freq[ch]++;
        }
        int len=0, r=0;
        for(int i=0; i<123; i++){
            len += (freq[i]/2)*2;
            r= max(r, freq[i]%2);
        }
        return len+r;
    }
};

int main(){
    string s;
    cin >> s;
    Solution sol;
    int res= sol.longestPalindrome(s);
    cout << res << endl;

    return 0;
}