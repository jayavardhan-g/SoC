#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int M = 1e9+7;

int rec(int n,int *dp){
    if(n<0)return 0;
    if(n==0)return 1;
    if(dp[n]!=0)return dp[n];

    ll r = 0;
    for(int i=1;i<=6;i++){
        r = (r%M +  rec(n-i,dp)%M)%M;
    }
    return dp[n]=(int)r;
}

int main(){
    int n;cin>>n;
    int dp[n+1];
    memset(dp,0,sizeof(dp));

    cout<<rec(n,dp);
}
