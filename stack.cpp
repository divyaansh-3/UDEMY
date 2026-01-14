#include<iostream>
using namespace std;
class stack{
    public:
    int top;
    int size;
    int *s;
};
void display(stack st){
    if(st.top ==-1)
    cout<<endl<<"list is empty";
    else{
        while(st.top!=-1){
        cout<<st.s[st.top]<<" st";
        st.top--;}
    }
}
void push(stack *st, int x){
    if(st->top == st->size -1)
    cout<<endl<<"overflow";
    else{
        st->top++;
        st->s[st->top] =x;
    }
}
int main(){
    stack s1;
    s1.top=-1;
    int val;
    cout<<"enter the size of stack: ";
    cin>>s1.size;
    s1.s = new int[s1.size];
    int i=0;
    while(i<s1.size){
    cout<<endl<<"enter the element to be inserted : ";
    cin>>val;
    push(&s1,val);
i++; }
    display(s1);

}