#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        vector<int> freq1(26, 0), freq2(26, 0);
        for(char ch : ransomNote){
            freq1[ch-'a']++;
        }
        for(char ch : magazine){
            freq2[ch-'a']++;
        }
        for(int i=0; i<26; i++){
            if(freq1[i]>freq2[i]){
                return false;
            }
        }
        return true;
    }
};

int main(){
    string ransomNote, magazine;
    cin >> ransomNote >> magazine;
    Solution sol;
    bool res= sol.canConstruct(ransomNote, magazine);
    if(res)
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}