#include<iostream>
using namespace std;
class node {
    public:
    int data;
    node *next;
};
node *del(node *head, int pos){
    if(head==NULL){
        return nullptr;
    }
    else{
        node *temp=head;
        node *q=NULL;
        int i=0;
        while(i!=pos && temp){
            q=temp;
            temp=temp->next;
            i++;
        }
        if(temp==head){
            head=temp->next;
            delete temp;
            
            
        }
        else{
            q->next=temp->next;
            delete temp;
            
        }
        return head;

    }

}
void display(node *head){
    if(!head){
        cout<<endl<<"EMPTY LIST";
    }
    else{
        node *temp=head;
        int i=0;
        while(temp){
            cout<<"the data of node "<< i+1<<" is : "<<temp->data<<endl;
            i++;
            temp=temp->next;
        }
    }
}
int main(){
    node *head=NULL, *temp=NULL, *newnode=NULL;
    int n;
    int val;
    int i;
    cout<<"enter the nodes to be created: ";
    cin>>n;
    for(i=0;i<n;i++){
        cout<<endl<<"ENTER THE DATA OF NODE "<< i+1<<" : ";
        cin>>val;
        newnode=new node;
        newnode->data=val;
        newnode->next=NULL;
        if(head == NULL){
            head=newnode;
            temp=head;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }
    }
    cout<<endl<<"------YOUR LINKED LIST--------";
    display(head);
    int position;
    cout<<endl<<"ENTER THE POSITION OF THE NODE TO BE DELETED: ";
    cin>>position;
    if(position<0 || position>=n){
        cout<<endl<<"INVALID POSITION";
    }
    else{
        head=del(head,position);
    }
    cout<<endl<<"LINKED LIST AFTER UPDATING: "<<endl;
    display(head);




}
