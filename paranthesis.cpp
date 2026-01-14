#include<iostream>
using namespace std;
class stack{
    public:
    int top;
    int size;
    char * s;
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
void push(stack *st, char x){
    if(st->top == st->size -1)
    cout<<endl<<"overflow";
    else{
        st->top++;
        st->s[st->top] =x;
    }
}
void pop(stack *st){
    if(st->top==-1)return ;
    else{
        st->top--;
    }
}
bool isbalance(string exp){
    stack st;
    st.size = exp.length();
    st.top=-1;
    st.s= new char[st.size];
    for(int i=0;i<exp.length();i++){
        if(exp[i]=='(')push(&st,'(');
        else if(exp[i]==')'){
            if(st.top==-1)return false;
            else pop(&st);
        }
    }
    delete[] st.s;
    if(st.top==-1)return true;
    else return false;


}
int main(){
    string exp = "(a+b)/(c+d))";
    cout<<isbalance(exp);
    

}