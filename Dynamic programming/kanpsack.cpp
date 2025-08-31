#include<iostream>
#include<vector>
#include<algorithm>
#include<limits.h>
#define ll long long int 
using namespace std;
vector<vector<ll>> dp; //(105,vector<ll> (100005,-1));

ll f(vector<int> &wts,vector<int> &val,int idx,int w){
    if(idx == wts.size())return 0;
    if(dp[idx][w]!= -1)return dp[idx][w];
    ll ans = INT_MIN;
    ans = max(ans,f(wts,val,idx+1,w));
    if(wts[idx]<= w){
        ans = max(ans,val[idx]+f(wts,val,idx+1,w-wts[idx]));
    }
    return dp[idx][w] =  ans;
}
ll fbu(vector<int> & wts,vector<int> &val,int w){
    dp.resize(105,vector<ll> (100005,0));
    int n = wts.size();
    for(int idx = n-1;idx>=0;idx--){
        for(int j = 0;j<=w;j++){
            ll ans = INT_MIN;
            ans = max(ans,dp[idx+1][j]);
            if(wts[idx]<=j){
                ans = max(ans,val[idx]+dp[idx+1][j-wts[idx]]);
            }
            dp[idx][j] = ans;
        }
    }
    return dp[0][w];
}
int main(){
   int n,w;
   cin>>n>>w;
   vector<int> wts,val;
   for(int i = 0;i<n;i++){
    int w,v;
    cin>>w>>v;
    wts.push_back(w);
    val.push_back(v);
   }
   cout<<fbu(wts,val,w)<<endl;
}