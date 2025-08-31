#include<iostream>
using namespace std;
int main(){
    int b[5]={1,2,3,4,5};
    int s[5];
    for(int i=0;i<5;i++){
        if(b[i]>b[5])s[5]=b[i];

    }
    if(s[5]==b[5])cout<<"Array is sorted";
    else cout<<"Not sorted";

}