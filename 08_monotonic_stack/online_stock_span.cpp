#include<bits/stdc++.h>

using namespace std;

class StockSpanner {
public:
    stack<pair<int, int>> st;
    StockSpanner() {
    }
    
    int next(int price) {
        int k=1;
        while(!st.empty() && price>=st.top().first){
            pair<int, int> pre= st.top();
            st.pop();
            k+= pre.second;
        }
        st.push({price, k});
        
        return k;
    }
};

int main(){
    int n, price, span;
    cin >> n;
    if(n<=0){
        return 0;
    }

    StockSpanner spanner;
    while(n){
        cin >> price;
        span= spanner.next(price);
        cout << "-> " << span << endl;
        n--;
    }

    return 0;
}