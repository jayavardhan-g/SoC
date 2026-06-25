#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    int n, x;cin>>n>>x;
    int c[n]; for(int i=0;i<n;i++)cin>>c[i];

    int v[x+1];
    for(int i=0;i<x+1;i++)v[i]=INT_MAX;
    v[0]=0;

    for(int i=1;i<x+1;i++){
        for(int j=0;j<n;j++){
            if(i-c[j]>=0){
                v[i]= min(v[i-c[j]]+1,v[i]);
            }
        }
    }
    if(v[x]!=INT_MAX)cout<<v[x];
    else cout<<-1;
}