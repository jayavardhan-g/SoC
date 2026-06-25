#include<bits/stdc++.h>
using namespace std;
#define int long long
int sum =0;

int32_t main(){
    ios::sync_with_stdio(0);cin.tie(0);

    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++)cin>>a[i];


    int r = INT_MAX;
    for(int i=0;i<(1<<n);i++){
        int s1=0,s2=0;

        for(int j=0;j<n;j++){
            if((1<<j) & i){
                s1+=a[j];
            }else{
                s2+=a[j];
            }
        }

        r = min(r, abs(s1-s2));
    }
    cout<<r;

}