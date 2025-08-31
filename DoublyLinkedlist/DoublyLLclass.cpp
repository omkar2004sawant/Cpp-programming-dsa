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
class DLL{// this is user defined data structure
public:
        Node* head;
        Node* tail;
        int size;
        DLL(){
            head=tail=NULL;
            size=0;
        }
        void insertAtEnd(int val){
            Node* temp=new Node(val);
            if(size==0) head =tail=temp;
            else{
                tail->next=temp;
                temp->prev=tail; // extra
                tail=temp;
            }
                size++;

        }
         void insertAtHead(int val){ 
            Node* temp=new Node(val);
            if(size==0) head =tail=temp;
            else{
                temp->next=head;
                head->prev=temp; // extra 
                head=temp;
            }
                size++;

        }
        void insertAtIdx(int idx, int val){
            if(idx<0 || idx>size)cout<<"Invalid idx"<<endl;
            else if(idx==0)insertAtHead(val);
            else if(idx==size)insertAtEnd(val);
            else{
                Node* t=new Node(val);
                Node* temp=head; 
                for(int i=1;i<=idx-1;i++){
                    temp=temp->next;
                }
                t->next=temp->next;
                temp->next=t;
                t->prev=temp; // extra
                t->next->prev=t; // extra
                size++;
            }
        }
     int getAtIdx(int idx){
        if(idx<0||idx>=size){
            cout<<"Invalid Index";
            return -1;
        }
        else if(idx==0)return head->val;
        else if(idx==size-1)return tail->val;
        else{
        if(idx<size/2){ // this is optimasation also can be implement to delete and 
        Node* temp=head;
        for(int i=1;i<=idx;i++){
            temp =temp->next;
        }
        return temp->val;}
        else{// idx >size/2

        Node* temp=tail;
        for(int i=1;i<size-idx;i++){
            temp =temp->prev;
        }
        return temp->val;

        }
    }
    }
    void deleteAtHead(){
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
    void deleteAttail(){ // this better  than singly ll
        if(size==0){
            cout<<"List is Empty";
            return;
        }
        else if(size==1){
            deleteAtHead();// extra
            return;
        }
        Node* temp=tail->prev;
        temp->next=NULL;// extra
        tail=temp;// extra
        
        temp->next=NULL;
        tail=temp;
        size--;
    }

    void deleteAtIdx(int idx){
        if(idx<0 ||idx>=size){
            cout<<"Invalid Index";
            return;
        }
        else if(idx==0)return deleteAtHead();
        else if(idx==size-1)return deleteAttail();
        else {
            Node*temp=head; 
            for(int i=1;i<=idx-1;i++){
                temp=temp->next;
            } 
            temp->next=temp->next->next;
            temp->next->prev=temp; // extra
            size--;
         }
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
    DLL list;
    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.display();
    list.insertAtEnd(40);
    list.display();
   list.insertAtHead(40);
    list.display();
    // list.deleteAtHead();
    // list.display();
    // list.deleteAttail();
    // list.display();
    // list.deleteAtIdx(2);
    // list.display();
   cout<< list.getAtIdx(3);






}