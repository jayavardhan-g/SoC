#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M= 1e9+7;
int n;
int c[100];
int v[1000001];

int rec(int x){
    if(x<0)return 0;
    if(x==0)return 1;
    if(v[x]!=-1)return v[x];

    int r = 0;

    for(int i=0;i<n;i++){
        r = (r%M + rec(x-c[i])%M)%M;
    }

    return v[x] = r;

}

int32_t main(){
    int x;cin>>n>>x;
    for(int i=0;i<n;i++)cin>>c[i];
    memset(v,-1,sizeof(v));
    cout<<rec(x);
}

// #include<bits/stdc++.h>
// using namespace std;
// int dp[1000001];
// const int M= 1e9 + 7 ;
// // vector<int> v;
// // int n;
 
// int rec(int k,int v[],int n){
//     if(k==0)return 1;
//     if(dp[k]!=-1)return dp[k];
 
//     int ways=0;
//     for(int i=0;i<n;i++){
//         if(v[i]<=k)ways = (ways%M + rec(k-v[i],v,n)%M)%M;
//     }
 
//     return dp[k]=ways;
// }
 
// int32_t main(){
//     int n,sum;
//     cin>>n>>sum;
//     // v.resize(n);
//     int v[n];
//     for(int i=0;i<n;i++)cin>>v[i];
//     memset(dp,-1,sizeof(dp));
//     cout<<rec(sum,v,n)<<endl;
// }