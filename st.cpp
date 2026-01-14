#include<iostream>
using namespace std;
class node{
    public:int data;
    node *next;
};
class stack{
    node *TOP;
    public:
    stack(){TOP=NULL;}
    void push(int x);
    int pop();
    void display();
    int peek(int pos);
};
void stack:: push(int x){
    node *temp=new node;
    if(!temp)cout<<endl<<"no space";
    else{
        temp->data=x;
        temp->next=TOP;
        TOP=temp;
    }
}
int stack::pop(){
    node *temp;
    int x=-1;
    if(!TOP)cout<<endl<<"list is empty";
    else{
        temp=TOP;
        TOP=TOP->next;
        x=temp->data;
        delete temp;

    }
    return x;
}
void stack:: display(){
    node *temp=TOP;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;

}
int stack:: peek(int pos){
    node *temp=TOP;
    for(int i=0; i<pos-1 && temp ;i++){
        temp=temp->next;

    }
    return temp ?temp->data:-1;
}
int main(){
    stack s;
    s.push(1);
        s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.display();
    cout<<endl<<s.peek(4);
    cout<<endl<<s.peek(9);

}