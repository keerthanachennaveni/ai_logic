#include<bits/stdc++.h>
using namespace std;

int func(string s){
    unordered_set<char> st;
    int l=0,r=0,m=0;
    while(r<s.length()){
        if(st.find(s[r])==st.end()){
            st.insert(s[r]);
            m=max(m,r-l+1);
            r++;
        }
        else{
            st.erase(s[l]);
            l++;
        }
    }
    return m;
}

int main() {
    string s;
    cin>>s;
    cout<<func(s)<<endl;
}
    
