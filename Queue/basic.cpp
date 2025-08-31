#include<iostream>
#include<queue>
#include<stack>
using namespace std;
// void display(queue <int> &q ){
//     int n=q.size();
//     for(int i=1;i<=n;i++){
//         int x=q.front();
//         cout<<x<<" ";
//         q.pop();
//         q.push(x);
//     }

//     cout<<endl;
// }
void display(queue <int> &q ){
    int n=q.size();
    for(int i=1;i<=n;i++){
        
        cout<<q.front()<<" ";
        
        q.push(q.front());
        q.pop();

    }

    cout<<endl;
}
void reverse (queue<int>& q){
    stack <int> st;
    // empty the queue into the stack
    while(q.size()>0){
        int x =q.front();
        q.pop();
        st.push(x);
    }
    // empty the stack into queue 
    while(st.size()>0){
        int x =st.top();
        st.pop();
        q.push(x);
    }
}
int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    // cout<<q.size()<<endl;
    // cout<<q.back()<<endl;
    display(q);
    reverse(q);
 //   q.pop();
    display(q);
    // cout<<q.size()<<endl;
    // cout<<q.front();
}