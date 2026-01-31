#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
    cin>>n;
    vector<pair<int,int>> intervals;
    for(int i=0;i<n;i++){
        int start,end;
        cin>>start>>end;
        intervals.push_back({start,end});
    }
    sort(intervals.begin(),intervals.end());
    vector<pair<int,int>> merged;
    for(auto it:intervals){
        if(merged.empty() || merged.back().second<it.first){
            merged.push_back(it);
        }
        else{
            merged.back().second=max(merged.back().second,it.second);
        }
    }
    for(auto it:merged){
        cout<<it.first<<" "<<it.second<<"\n";
    }

}


