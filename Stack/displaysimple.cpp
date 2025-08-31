#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    cout<<st.size()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    // cout<<st.size()<<endl;
    // st.pop();
    // cout<<st.size()<<endl;
    // st.top();
    // cout<<st.top()<<endl;
    // while(st.size()>0){// but yaha stack empty ho raha hai 
    //     cout<<st.top()<<" "; 
    //     st.pop();
    // }
 // This is reverse order
    stack<int> temp; // here we create extra stack
    while(st.size()>0){
        cout<<st.top()<<" ";
        temp.push(st.top());
        st.pop();

    }
    // putting elements back from temp to original stack
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
    cout<<endl;
// This is normal order
   // stack<int> temp; // here we create extra stack
    while(st.size()>0){
        temp.push(st.top());
        st.pop();

    }
    // putting elements back from temp to original stack
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();
    }
    
}