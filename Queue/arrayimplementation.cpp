#include<iostream>
#include<vector>
using namespace std;
class Queue {
    public:
    int f;
    int b;
    vector<int> arr;   
    Queue (int val){
        f=0;
        b=0;
        vector<int> v(val);    // arr = vector<int>(val);  // creates a vector of size `val`
        arr =v;                // Queue(int val) : f(0), b(0), arr(val) {}   initialization list  

    }
    void push(int val){
        if(b==arr.size()){
            cout<<"Queue is full"<<endl;
            return;
        }
        arr[b]=val;
        b++;
    }
    void pop(){
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
            return;
        }
        f++;

    }
    int front(){
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
            return -1;
        
    }
    return arr[f];

    }
    int back(){
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
            return -1;
        
    }
        return arr[b-1];
    }
    int size(){
        return b-f;
    } 
    bool empty (){
        if(b-f==0){return true ;
        }
        else return false;
    }
    void display(){
        for(int i=f;i<b;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    Queue q (5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
   // q.display();
    q.push(50);
    q.push(60);
     q.display();
     cout<<q.size();
    // q.pop();
    // q.display();
}