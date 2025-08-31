#include<iostream>
#include<vector>
using namespace std;
// o(n)
vector<int> dp;
// int f(int n){
//     if(n==0 || n==1)return n;
//     if(dp[n]!=-1)return dp[n];
//     return dp[n]=f(n-1)+f(n-2);
// }


// bottom up approach
int f(int n){
    dp.clear();
    dp.resize(n+1,-1);
    dp[0]=0;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];

    }
    return dp[n];
}
int main(){
    int n;
    cin>>n;
   // dp.resize(n+1, -1);
    cout<<f(n)<<"\n";
    return 0;
}