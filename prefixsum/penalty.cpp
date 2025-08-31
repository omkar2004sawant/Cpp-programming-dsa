#include<iostream>
using namespace std;
int main(){
    char arr[4] = {'y','y','n','y'};
    int pre[5];
    pre[0] = 0;
    int count = 0;
    int j;
    for( j=1;j<4;j++){
     if(arr[j-1]=='n') 
     count++;
     pre[j] = count;
     }
     cout<<j<<endl;
     count++;
     cout<<count<<endl;
     pre[j] = count;
     for(int i=0;i<5;i++){
        cout<<pre[i]<<" ";
        
     }
        cout<<endl;

    
     int suf[5];
     for(int i=0;i<4;i++){
      int c = 0;

     for(int j=i;j<4;j++){
     if(arr[j]=='y') c++;
     suf[i] = c;

     }
     }
     suf[j] = 0;
     for(int i=0;i<5;i++){
        cout<<suf[i]<<" ";
     }
     cout<<endl;
     for(int i=0;i<5;i++){
        pre[i] += suf[i];
     }
     int min = INT16_MAX;
     int idx = 0;
     for(int i=0;i<5;i++){
        if(pre[i]<min){ min = pre[i];
        idx = i; }
     }
     cout<<min<<idx;
    
}