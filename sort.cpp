#include<iostream>
using namespace std;
class node {
    public:
    int data;
    node *next;
};
node * sort(node *head,int n){
    node *temp=head;
    
    int i,j;
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(temp->next->data < temp->data ){
                
            }

        }
    }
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

    
}