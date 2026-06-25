#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;cin>>n;
    int a[n];for(int i=0;i<n;i++)cin>>a[i];

    int sum= INT_MIN;
    int best= INT_MIN;

    for(int i=0;i<n;i++){
        sum = max(a[i], sum+a[i]);
        best = max(best,sum);
    }
    cout<<best;
}