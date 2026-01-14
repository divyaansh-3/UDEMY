#include<iostream>
using namespace std;
class node {
    public:
    int data;
    node *next;
};
node * insert(node *head,int val){
    node *temp=head;
    node *q=NULL;
    node *p=new node;
    p->data=val;
    if(head ==NULL ){
        
        head=p;
        head->next=NULL;
        return head;
    }
    while(temp && temp->data < val){
        q=temp;
        temp=temp->next;

    }
    if(temp==head){
        p->next=head;
        head=p;
        return head;
        
    }
    else if(q){
        p->next=temp;
        q->next=p;
    }
    return head;
    
}
void traversal(node *head){
        if(head==0){
        cout<<"EMPTY LINKED LIST";
        return;}
        node *p=head;
        int i=1;
        while(p!=0){
            cout<<"data of node "<<i<<" is: "<<p->data<<endl;
            p=p->next;
            i++;
        }
        
        
    }
    int main(){
    node *head=0;
    node *temp =0;
    node *newnode=0;
    
    int val;
    int n;
    cout<<"enter the number of nodes to be created: ";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<"enter the value of node "<<i+1<<" :";
        cin>>val;
        newnode = new node;
        newnode->data=val;
        newnode->next=0;
        if(head== 0){
            head=newnode;
            temp=head;
        }
        else{
            temp->next=newnode;
            temp=newnode;
            newnode->next=0;
        }


    }
    cout<<endl<<"---YOUR LINKED LIST----"<<endl;
    traversal(head);
    int num;
    cout<<endl<<"ENTER THE VALUE TO BE INSERTED: ";
    cin>>num;
    head=insert(head,num);
    traversal(head);
}