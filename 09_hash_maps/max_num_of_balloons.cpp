#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int> freq1(26, 0); vector<int> freq2(26, 0);
        string s= "balloon";
        for(auto ch : s){
            freq1[ch-'a']++;
        }
        for(auto ch : text){
            freq2[ch-'a']++;
        }
        int c= INT_MAX;
        for(int i=0; i<26; i++){
            if(freq1[i]>0){
                c= min(c, freq2[i]/freq1[i]);
            }
        }
        return c==INT_MAX ? 0 : c;
    }
};

int main(){
    string text;
    cin >> text;
    Solution sol;
    int res= sol.maxNumberOfBalloons(text);
    cout << res << endl;

    return 0;
}