#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
class node{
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
    void reverse(node *p){
        static int i=0;
    
        if(p!=0){
            i++;
            reverse(p->next);
            cout<<endl<<"THE ELEMENT OF NODE "<<i--<<"is: "<< p->data<<" ";
        }
    }
    int add(node *p){
        if(p==0)
        return 0;
        else{
            return add(p->next)+p->data;
                }
       
    }
    int maximum(struct node *p){
        
        if(!p)
        return INT_MIN;;
        int x=maximum(p->next);
        return x>p->data?x:p->data;
        
    }
    node *insert(node *head,int pos){
        int val;
        node *p=head;
        
            node *temp=new node;
            
        if(pos==0){
            cout<<endl<<"enter the value of new node to be inserted: ";
            cin>>val;
            temp->data=val;
            temp->next=head;
            head=temp;
            return head;
        }
        else{
            for(int i=0;i<pos-1 && p;i++){
                p=p->next;
            }
            if(!p){
                cout<<endl<<"invalid position"<<endl;
                delete temp;
                return head;
            }
            cout<<endl<<"enter the value of new node to be inserted: ";
            cin>>val;
            temp->data=val;
            
            temp->next=p->next;
            p->next=temp;
            return head;
        }    
            

        
    }
    void search(node *p,int key){
        
        
            int i=0;
            while(p){
                if(p->data==key){
                    cout<<endl<<"element found at node "<<i+1;
                    return;
                }
                p=p->next;
                i++;
            }
        cout<<endl<<"ELEMENT NOT FOUND";
        return;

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
    reverse(head);
    int sum=add(head);
    cout<<endl<<"THE SUM OF ALL THE VALUES IS: "<<sum;
    int q=maximum(head);
    cout<<endl<<"THE MAXIMUM ELEMENT OF THE LIST IS: "<<q;
    int s;
    cout<<endl<<"enter the element you are looking for: ";
    cin>>s;
    search(head,s);
    int pos;
    cout<<endl<<"ENTER THE POSITION AFTER WHICH THE NEW ELEMENT IS TO INSERTED: ";
    cin>>pos;
    if(pos<0 || pos>n){
        cout<<endl<<"INVALID POSITION"<<endl;
    }
    else if(pos<=n){
        head=insert(head,pos);
    }
    traversal(head);
    while(head !=nullptr){
    node *temp=head;
    head=head->next;
    delete temp;
    }
    return 0;
    


}