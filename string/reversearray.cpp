#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    int s[n];
    for(int i=0;i<n;i++){
        cin>>s[i];
        
    }
    int i=0;
    int j=n-1;
    while(i<=j){
       int t=s[i];
       s[i]=s[j];
       s[j]=t;
       i++;
       j--;
    }
    for(int i=0;i<n;i++){
        cout<<s[i]<<" ";
        
    
    }
}