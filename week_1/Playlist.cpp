#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    ios::sync_with_stdio(0);cin.tie(0);

    int n;cin>>n;
    int a[n];for(int i=0;i<n;i++)cin>>a[i];

    int res = 0;

    map<int,int> mp;
    int j=0;
    for(int i=0;i<n;i++){
        mp[a[i]]++;
        while(mp[a[i]]>1){
            mp[a[j]]--;
            j++;
        }

        res = max(res, i-j+1);
    }
    cout<<res;
}