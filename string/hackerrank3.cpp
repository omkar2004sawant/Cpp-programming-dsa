#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int n=s.size();
    string a;
    getline(cin,a);
    int m=a.size();
    cout<<n<<" "<<m;
    cout<<endl;
    cout<<s+a; 
    cout<<endl;
    for(int i=0;i<1;i++){
        for(int j=0;j<m;j++){
        
            if(i==0&&j==0)
            swap(s[i],a[i]);
            break;
            
        }cout<<s;cout<<endl;cout<<a;
    }//cout<<s;cout<<endl;cout<<a;
}