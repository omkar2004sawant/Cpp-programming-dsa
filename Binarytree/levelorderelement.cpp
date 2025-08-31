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
int levels(Node* root){
    if(root==NULL) return 0;
    return 1+ max(levels(root->left),levels(root->right));
}

void nthlevelltor(Node* root,int curr,int level){
    // and this will  give same ans for pre, in, post order
    if(root==NULL) return;
   if(curr==level){ cout<<root->val<<" ";
   return ;}
   nthlevelltor(root->left,curr+1,level); // this is optimised bcoz we have returb return so 
   nthlevelltor(root->right,curr+1,level); // unecesssary call will not happen
   
} 
void nthlevelrtol(Node* root,int curr,int level){
    // and this will  give same ans for pre, in, post order
    if(root==NULL) return;
   if(curr==level){ cout<<root->val<<" ";
   return ;}
    // this is optimised bcoz we have returb return so 
   nthlevelrtol(root->right,curr+1,level); // unecesssary call will not happen
   nthlevelrtol(root->left,curr+1,level); 
   
} 
void levelorder(Node* root ){
  int n=levels(root);
  for(int i=1;i<=n;i++){
    nthlevelltor(root,1,i);
    cout<<endl;
  }
}
void levelorder2(Node* root ){
     
  int n=levels(root);
  for(int i=1;i<=n;i++){
    nthlevelrtol(root,1,i);
    cout<<endl;
  }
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
    // nthlevel(a,1,1);
    // nthlevel(a,1,2);
    // nthlevel(a,1,3);
    // // 2nd method
    levelorder(a);
    levelorder2(a);
  
}