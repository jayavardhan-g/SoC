#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;cin>>n;
    bool a[n+1];
    memset(a,0,sizeof(a));

    for(int i=0;i<n-1;i++){
        int x;cin>>x;
        a[x]=1;
    }

    for(int i=1;i<n+1;i++){
        if(!a[i]){
            cout<<i;
            return 0;
        }
    }
}