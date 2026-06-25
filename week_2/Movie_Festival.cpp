#include<bits/stdc++.h>
using namespace std;
#define int long long

bool comp(pair<int,int> a, pair<int,int> b){
    if(a.second<b.second)return true;
    else return false;
}

int32_t main(){
    ios::sync_with_stdio(0); cin.tie(0);

    int n;cin>>n;
    vector<pair<int,int>> v(n);
    for(int i=0;i<n;i++)cin>>v[i].first>>v[i].second;

    sort(v.begin(),v.end(),comp);
    
    // for(auto i:v)cout<<i.first<<' '<<i.second<<endl;

    int s=v[0].first, e=v[0].second;
    int r = 1;
    for(int i=1;i<n;i++){
        if(v[i].first>=e){
            r++;
            s=v[i].first;
            e=v[i].second;
        }
    }
    cout<<r;
}