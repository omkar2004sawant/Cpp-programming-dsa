#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int ,int>m;
    m[1]=10;
    m[4]=10;
    m[2]=20;
    m[3]=30;
    for(pair<int,int> x :m){
        cout<<x.first<<" "; 
        cout<<x.second<<" "; //this will depend on key
    }

}