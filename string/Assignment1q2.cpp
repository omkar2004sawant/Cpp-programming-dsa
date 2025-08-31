#include<iostream>
using namespace std;
    bool isconst(char ch){
        if(ch<65)return false;
        else if(ch>90 && ch<97) return false;
        else if(ch>122) return false;
        else if(ch=='a'||ch=='A')return false; 
        else if(ch=='e'||ch=='E')return false;

        else if(ch=='i'||ch=='I')return false;

        else if(ch=='o'||ch=='O')return false;

        else if(ch=='u'||ch=='U')return false;
        else return true;
        


    } int main(){
 string s="omkar";
    
    int count =0;
    for(int i=0;i<5;i++){
       // if(s[i]=='a'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='e')continue;  
      if( isconst(s[i]) )
        count++; 
    }cout<<count;


}