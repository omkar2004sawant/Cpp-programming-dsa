#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v = {4,3,2};
    sort(v.begin(),v.end());
    int inc = 1;
    for(int i=0;i<v.size();i++){
        v[i] *= inc;
        inc++;
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

    for(int i=1;i<v.size();i++){
        v[i] += v[i-1];
    }
    cout<<v[v.size()-1];
}