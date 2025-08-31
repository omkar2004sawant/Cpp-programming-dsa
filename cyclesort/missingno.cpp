#include<iostream>
#include<vector>
using namespace std;
int mi(vector<int>& nums){
    int n=nums.size();
    vector<bool> check(n+1,false);
    for(int i=0;i<n;i++){
        int ele = nums[i];
        check[ele]=true;
    }
    for(int i=0;i<=n;i++){
        if(check[i]==false)return i;
    }
    return 1;
}
int main(){
 vector<int> v;
 v.push_back(3);
 v.push_back(4);
 v.push_back(2);
 v.push_back(0);
 v.push_back(1);
 cout<<mi(v);
}