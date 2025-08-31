#include<iostream>
#include<stack>
using namespace std;
bool isbalanced(string s){
    if(s.length()%2!=0)return false;
    stack <char> st;
    for(int i=0;i<s.length();i++){
        if(s[i]=='(')st.push(s[i]);
        else{ // closing bracket
            if(st.size()==0)return false;
            else st.pop();
        }
    }
    if(st.size()==0)return true;
    else return false;
}
int main(){
    string s="())(()()()";
    cout << (isbalanced(s) ? "true" : "false");
    cout<<boolalpha<<isbalanced(s);
    cout<<to_string(isbalanced(s));
    cout<<noboolalpha<<(isbalanced(s));
}