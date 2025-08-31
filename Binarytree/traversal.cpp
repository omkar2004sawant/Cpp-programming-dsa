#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val ){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
   
};
void preorderdisplay(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
   preorderdisplay(root->left);
    preorderdisplay(root->right);
} 
void inorderdisplay(Node* root){
    if(root==NULL) return;
    inorderdisplay(root->left);
     cout<<root->val<<" ";
    inorderdisplay(root->right);
} 
void postorderdisplay(Node* root){
    if(root==NULL) return;
    
    postorderdisplay(root->left);
    postorderdisplay(root->right);
    cout<<root->val<<" ";
} 
void reversepreorderdisplay(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    reversepreorderdisplay(root->right);
    reversepreorderdisplay(root->left);
} 



int main(){
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    Node* e=new Node(5);
    Node* f=new Node(6);
    Node* g=new Node(7);

    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
    preorderdisplay(a);
    cout<<endl;
    inorderdisplay(a);
    cout<<"\n";
    postorderdisplay(a);
  
}