    #include<iostream>
    using namespace std;
    class Node{
        public:
        int val;
        Node* next;
        Node (int val){
            this->val=val;
            this->next=NULL;
        }
    };
    class LinkedList{
        public:
        Node* head;
        Node* tail;
        int size;
        LinkedList(){
            head=tail=NULL;
            size=0;
        }
        void insertattail(int val){
            Node* temp=new Node(val);
            if(size==0)head=tail=temp;
            else{
                tail->next=temp;
                tail=temp;
            }
        size++;
    }
    void insertathead(int val){
            Node* temp=new Node(val);
            if(size==0)head=tail=temp;
            else{
                temp->next=head;
                head=temp; 
            }
        size++;
    }
    void insertatidx(int idx,int val){
        if(idx<0||idx>size)cout<<"invalid index"<<endl;
        else if(idx==0)insertathead(val);
        else if(idx==size)insertattail(val);
        else{
            Node* t=new Node(val);
            Node* temp=head;
            for(int i=1;i<=idx-1;i++){
                temp=temp->next;
            }
            t->next=temp->next;
            temp->next=t;
            size++;
        }
    }
    int getatidx(int idx){
        if(idx<0||idx>=size){
            cout<<"Invalid index";
            return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1)return tail->val;
        else{
            Node* temp=head;
            for(int i=1;i<=idx;i++){
                temp=temp->next;
            }return temp->val;
        }
    }
    void deleteathead(){
        if(size==0){
            cout<<"List is empty";
            return;
        }
        head=head->next;
        size--;
    }
    void deleteattail(){
        if(size==0){
            cout<<"List is empty";
            return;
        }
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        tail=temp;
        size--;
    }
    void deleteatidx(int idx){
        if(size==0){
            cout<<"List is empty";
            return;
        }
        else if(idx<0||idx>=size){
            cout<<"invalid index";
            return;
        }
        else if(idx==0) return deleteathead();
        else if(idx==size-1)return deleteattail();
        else{
            Node* temp=head;
            for(int i=1;i<=idx;i++){
                temp=temp->next;
            }
            temp->next=temp->next->next;
            size--;
        }
    }

    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
            
        }cout<<endl;
    }
    };
    int main (){
        LinkedList ll;
        ll.insertattail(10);
        ll.display();
        ll.insertattail(20);
        ll.display();
        ll.insertattail(30);
        ll.display();
        ll.insertathead(30);
        ll.display();
        ll.insertathead(90);
        ll.display();
        ll.insertatidx(4,80);
        ll.display();
        cout<<ll.getatidx(2)<<endl;
        ll.deleteathead();
        ll.display();
        ll.deleteattail();
        ll.display();
        ll.deleteatidx(3);
        ll.display();
    }