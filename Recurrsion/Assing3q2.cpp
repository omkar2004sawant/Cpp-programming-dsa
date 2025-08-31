#include<iostream>
#include<vector>
using namespace std;
int sumofarray(vector<int>&a,int idx){
    if(idx==a.size()-1)return a[idx];
    return a[idx]+sumofarray(a, idx+1);
    }
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    cin>>a[i];
    cout<<sumofarray(a,0)<<endl;

}