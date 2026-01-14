#include<iostream>
#include<climits>
using namespace std;
class node {
    public:
    int data;
    node *next;
};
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
int sorted(node *head){
    if(head==NULL){
        cout<<endl<<"list is empty";
        exit(-1);
    }
    node *temp=head;
    int p = INT_MIN;
    while(temp){
        if(temp->data<p){
            return -1;

        }
        else{
            p=temp->data;
            temp = temp->next;
        }
    }
    return 1;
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
    cout<<endl<<"YOUR LINKED LIST: ";
    traversal(head);
    int a = sorted(head);
    if(a==1){
        cout<<endl<<"the list is sorted";
    }
    else{
        cout<<endl<<"the list is not sorted";
    }
    return 0;
}