#include<iostream>
using namespace std;
string decimaltobinary(int num){
    string result = "";
    while(num>0){
        if(num % 2==0){
            // even
            result = "0"+result;
        }
        else {
            result = "1"+result;
        }
        num = num/2; // or num = num>>1
    }
    return result;
}
int main(){
    cout<<decimaltobinary(13)<<endl;
    
}