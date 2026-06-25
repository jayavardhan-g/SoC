#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    ios::sync_with_stdio(0); cin.tie(0);

    int n;cin>>n;
    int v[n];for(int i=0;i<n;i++)cin>>v[i];
    sort(v,v+n);

    int pre[n];
    pre[0]=v[0];
    for(int i=1;i<n;i++){
        pre[i] = pre[i-1]+v[i];
        // cout<<pre[i]<<' ';
    }
    // cout<<endl;

    int t=pre[n-1];
    int r = LONG_LONG_MAX;

    for(int i=0;i<n;i++){
        int lo = pre[i]-v[i];
        int req_lo = i*v[i] - lo;
        int req_hi = t - pre[i] - (n-i-1)*v[i];
        // cout<<s<<' '<<lo<<' '<<req_lo<<' '<<req_hi<<' '<<req_hi+req_lo<<endl;

        r = min(r, req_lo + req_hi);
    }
    cout<<r;
}