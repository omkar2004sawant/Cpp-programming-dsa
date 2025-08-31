#include<iostream>
#include<vector>

using namespace std;
void display(vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i];
 
    }}

void reverse (vector<int>&v){
int i=0;
int j=v.size()-1;
while(i<=j){
    int temp=v[i];
    v[i]=v[j];
   v[j]=temp;
    i++;
    j--;
    //for(int i=0;i<=v.size();i++){
      // cout<<v[i];
   // }
}return;}
int main(){
 vector <int> v;

    v.push_back(6);
    v.push_back(1);
    v.push_back(3);
    reverse(v);
   // for(int i=0;i<=v.size()-1;i++){
       // cout<<v[i];
    display(v);
        }