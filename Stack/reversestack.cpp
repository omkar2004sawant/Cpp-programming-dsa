#include<iostream>
#include<stack>
using namespace std;
void print (stack<int> st){
    stack<int> temp;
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
    cout<<endl;
}
int main(){
    stack<int> st;
    cout<<st.size()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    print (st);
    stack<int> gt;
    stack<int> rt;
    // empty st into gt 
    while(st.size()>0){
        gt.push(st.top());
        st.pop();
    }
    // empty gt into rt 
    while(gt.size()>0){
        rt.push(gt.top());
        gt.pop();
    }
    // empty rt into st
    while(rt.size()>0){
        st.push(rt.top());
        rt.pop();
    }
    print (st);
}