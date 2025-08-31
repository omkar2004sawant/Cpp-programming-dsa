#include<iostream>
using namespace std;
class Node{//this is user defined data type
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
class Deque{// this is user defined data structure
public:
        Node* head;
        Node* tail;
        int size;
        Deque(){
            head=tail=NULL;
            size=0;
        }
        void pushback(int val){
            Node* temp=new Node(val);
            if(size==0) head =tail=temp;
            else{
                tail->next=temp;
                temp->prev=tail; // extra
                tail=temp;
            }
                size++;

        }
         void pushfront(int val){ 
            Node* temp=new Node(val);
            if(size==0) head =tail=temp;
            else{
                temp->next=head;
                head->prev=temp; // extra 
                head=temp;
            }
                size++;

        }
        
      int front(){
        if(size==0){
            cout<<"Queue is Empty";
            return -1;
    }
    return head->val;
    }

    int back(){
        if(size==0){
            cout<<"Queue is Empty";
            return -1;
    }
    return tail->val; 
    }

    void popfront(){
        if(size==0){
            cout<<"List is Empty";
            return;
        }
        head=head->next;
        if(head)
        head->prev=NULL; // extra
        if(head==NULL)tail=NULL; // extra

        size--;
    }
    void popback(){ // this better  than singly ll
        if(size==0){
            cout<<"List is Empty";
            return;
        }
        else if(size==1){
            popfront();// extra
            return;
        }
        Node* temp=tail->prev;
        temp->next=NULL;// extra
        tail=temp;// extra
        
        temp->next=NULL;
        tail=temp;
        size--;
    } 
    int SIZE(){
            return size;
        }
        bool empty(){
            if(size==0)return true;
            else return false;
        }

    

        void display(){
            Node* temp=head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            cout<<endl;
        }
};
int main(){
    Deque dq;
    dq.pushback(10);
    dq.pushback(20);
    dq.pushback(30);
    dq.pushback(10);
    dq.display();

    dq.popback();

    dq.display();
}