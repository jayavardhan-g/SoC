#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    int n;cin>>n;
    vector<pair<int,int>> v(n);for(int i=0;i<n;i++)cin>>v[i].first>>v[i].second;

    sort(v.begin(),v.end());

    int t=0;
    int r=0;

    for(int i=0;i<n;i++){
        t+= v[i].first;
        r+= v[i].second-t;
        // cout<<t<<' '<<r<<endl;
    }

    cout<<r;

}