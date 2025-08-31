#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;
    cout<<"Enter the target number";
    cin>>x;
    vector<int> v;
    int y;
    cout<<"Enter the array size";
    cin>>y;
    cout<<"Enter the array elements";
    for(int i=0;i<y;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    for(int i=0;i<=v.size()-2;i++){
        for(int j=i+1;j<=v.size()-1;j++){
            if(v[i]+v[j]==x){
                cout<<i<<" "<<j;
            }

        }
    }
}