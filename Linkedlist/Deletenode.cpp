#include<iostream>
#include<string>
using namespace std;
class Node{//this is user defined data type
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void display(Node* head){
            Node* temp=head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            cout<<endl;
        }
Node* deletenode(Node* head ,Node* target){
    // when idx is not given but target is given use this
   if(head==target){
    head=head->next;
    return head;
   }
    Node* temp=head;
    while(temp->next!=target){
        temp=temp->next;
}
    temp->next=temp->next->next;
    return head;
} // or
Node* deletenode(Node* head ,int targetval){
    // when idx is not given but value is given use this
   if(head->val==targetval){
    head=head->next;
    return head;
   }
    Node* temp=head;
    while(temp->next->val!=targetval){
        temp=temp->next;
}
    temp->next=temp->next->next;
    return head;
}
int main(){
    Node* a=new Node(40);
    Node* b=new Node(10);
    Node* c=new Node(10);
    Node* d=new Node(20);
    Node* e=new Node(10);

    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    Node* head=a;
    // display(head);
    // head=deletenode(head,a);
    // display(head);
   
}