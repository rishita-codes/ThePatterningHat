#include<bits/stdc++.h>

using namespace std;

vector<int> findFreeIntervals(vector<vector<int>> &schedules) {

	vector<vector<int>> intervals;
    for(auto emp : schedules){
        for(int i=0; i<emp.size(); ){
            int a= emp[i++];
            int b= emp[i++];
            intervals.push_back({a, b});
        }
    }
    sort(intervals.begin(), intervals.end());

    vector<vector<int>> merged;
    merged.push_back(intervals[0]);
    for(int i=1; i<intervals.size(); i++){
        vector<int> cur= intervals[i];
        vector<int> pre= merged[merged.size()-1];
        if(cur[0]<=pre[1]){
            pre[0]= min(pre[0], cur[0]);
            pre[1]= max(pre[1], cur[1]);
            merged[merged.size()-1]= pre;
        }
        else{
            merged.push_back(cur);
        }
    }

    int preEnd=-1, last= 1e8;
    vector<int> freeTime;
    if(merged[0][0]==0){
        preEnd= merged[0][1];
    }
    else{
        freeTime.push_back(0);
        freeTime.push_back(merged[0][0]-1);
        preEnd= merged[0][1];
    }
    for(int i=1; i<merged.size(); i++){
        vector<int> cur= merged[i];
        if(preEnd+1<=cur[0]-1){
            freeTime.push_back(preEnd+1);
            freeTime.push_back(cur[0]-1);
        }
        preEnd= max(preEnd, cur[1]);
    }
    if(preEnd+1<=last){
        freeTime.push_back(preEnd+1);
        freeTime.push_back(last);
    }

    return freeTime;
}

int main(){
    int n, m;
    cin >> n;
    vector<vector<int>> schedules(n);
    for(int i=0; i<n; i++){
        cin >> m;
        vector<int> k(m*2);
        for(int j=0; j<m*2; j++){
            cin >> k[j];
        }
        schedules[i]= k;
    }
    vector<int> freeTime= findFreeIntervals(schedules);
    cout << "free intervals:\n";
    for(int i=0; i<freeTime.size(); ){
        cout << freeTime[i++] << " ";
        cout << freeTime[i++] << endl;
    }
}












