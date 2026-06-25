#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int32_t main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;cin>>n;
    int a[n];for(int i=0;i<n;i++)cin>>a[i];

    sort(a, a+n);

    int p = -1;
    
    int res = 0;
    for(int i=0;i<n;i++){
        if(a[i]!=p){
            res++;
            p=a[i];
        }
    }
    cout<<res;
}