#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;cin>>n;
    int x;cin>>x;
    int a[n];for(int i=0;i<n;i++)cin>>a[i];
    sort(a,a+n);

    int i=0,j=n-1;

    int res = 0;

    while(i<=j){
        if(i==j){res++;break;}
        if(a[i]+a[j]>x){
            res++;
            j--;
        }else{
            res++;
            i++;
            j--;
        }
    }
    cout<<res;
}