#include<iostream>
#include<queue>
using namespace std;
int main(){
    int arr[]= { 10,820,94,5,18,24,1,77,56};
    int k=4;
    int n=sizeof(arr)/4;
    priority_queue<int,vector<int>,greater<int>> pq;// min heaps
    for(int i=0;i<n;i++){
        pq.push(arr[i]);
        if(pq.size()>k)pq.pop();
        }
    cout<<pq.top();
}