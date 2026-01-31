#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<int> signal(n);
    for(int i=0;i<n;i++){
        cin>>signal[i];
    }
    int k;cin>>k;
    int ma=INT_MIN;
    int s=0;
    for(int i=0;i<k;i++){
        s+=signal[i];
    }
    ma=s;
    for(int i=k;i<n;i++){
        s=s+signal[i]-signal[i-k];
        ma=max(ma,s);
    }
    cout<<ma<<endl;
    
}