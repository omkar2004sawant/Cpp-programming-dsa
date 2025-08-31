#include<iostream>
#include<string>
#include<vector>
#include<algorithm> 
using namespace std;
int main (){
    vector<string> v;
    v.push_back("flower");
    v.push_back("flow");
    v.push_back("flighht");
    sort(v.begin(),v.end());
    string f=v[0];
    string l=v[2];
    string s="";
    for(int i=0;i<3;i++){
        if(f[i]==l[i]){
            s+=f[i];

        }


    }cout<<s;
    cout<<"[]";
    int a,b;
     

}