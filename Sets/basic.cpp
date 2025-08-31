#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.erase(5);
    // s.find() do searches in the set and if it is
    // not found then it returns the last element
    int target=4;
    if(s.find(target)!=s.end()){
        cout<<"exists"<<endl;
    }
    else cout<<"does not exists"<<endl;
    for(int ele:s){
        cout<<ele<<" ";
    }
    cout<<endl;
    cout<<s.size();
    
}
