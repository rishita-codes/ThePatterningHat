#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n= heights.size(), maxArea=0;
        stack<int> st;
        st.push(0);
        for(int i=0; i<=n; i++){
            int cur= (i==n)?0:heights[i];
            while(!st.empty() && cur<heights[st.top()]){
                int mid= st.top();
                st.pop();
                int h= heights[mid];
                int width= st.empty()?i:(i-st.top()-1);
                maxArea= max(maxArea, h*width);
            }
            st.push(i);
        }
        return maxArea;
    }
};

int main(){
    int n;
    cin >> n;
    vector<int> heights(n);
    for(int i=0; i<n; i++){
        cin >> heights[i];
    }
    Solution sol;
    int area= sol.largestRectangleArea(heights);
    cout << area << endl;

    return 0;
}