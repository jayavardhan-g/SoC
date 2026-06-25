#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int32_t main(){
    int n,m,k;cin>>n>>m>>k;
    
    int a[n];for(int i=0;i<n;i++)cin>>a[i];
    int b[m];for(int i=0;i<n;i++)cin>>b[i];

    sort(a,a+n); sort(b,b+m);

    int j=0;
    int res = 0;

    for(int i=0;i<m && j<n;i++){
        int x = b[i];

        if(a[j]<x-k){
            j++;
            i--;
        }else if(a[j]>= x-k && a[j]<=x+k){
            res++;
            j++;
        }

    }
    cout<<res;
}