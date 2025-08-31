#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the number";
    cin>>n;
    int m;
    cout<<"Enter the number";
    cin>>m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
        
        if(i==1 || i==n || j==m || j==1)
                cout<<"* ";
        else cout<<"  ";        
        
        }
        cout<<endl;
    }

}