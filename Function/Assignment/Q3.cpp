#include<iostream>
using namespace std;
int odd(int n,int m){
  if(n>m){
  for(int i=n;i<=m;i++){
    if(i%2!=0)cout<<i<<endl;}}
  else {
    for(int i=m;i<=n;i++){
    if(i%2!=0)cout<<i<<endl;}
  }

}
int main()
    {
      int n;
      cout<<"Entre the number";
      cin>>n;
      int m;
      cout<<"Enter the number";
      cin>>m;
      odd(n,m);
      //odd(min(n,m),max(n,m));

    }
// 2nd method 
/*#include<iostream>
using namespace std;
int odd(int n,int m){
  if(n>m) odd(m,n);           function ke andar funtion call
  for(int i=n;i<=m;i++){
    if(i%2!=0)cout<<i<<endl;}}*/