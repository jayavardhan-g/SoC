#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    int x;cin>>x;
    cout<<x<<' ';
    while(x!=1){
        if(x%2){
            x*=3;
            x++;
        }else{
            x/=2;
        }
        cout<<x<<' ';
    }
}