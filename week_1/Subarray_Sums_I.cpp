#include<bits/stdc++.h>
using namespace std;
#define int long long 

bool bs(int *a, int n, int s){
    int lo = 0, hi=n-1;
    
    while(lo<=hi){
        int m = lo + (hi-lo)/2;

        if(a[m]<s){
            lo = m+1;
        }
        else if(a[m]>s){
            hi = m-1;
        }else{
            return 1;
        }

    }
    return 0;
}

int32_t main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,s;cin>>n>>s;
    n++;
    int a[n];


    a[0]=0;
    for(int i=1;i<n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }

    // for(auto i:a)cout<<i<<' ';
    // cout<<endl;


    int res = 0;
    for(int i=0;i<n;i++){
        if(bs(a,n,a[i]+s))res++;
    }
    cout<<res;
}