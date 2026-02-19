#include<iostream>
using namespace std;

int stack[5];
int top=-1;

bool isEmpty(){
    if(top==-1){
        return true;
    }
    else{
        return false;
    }
}
bool isFull(){
    if(top==5-1){
        return true;
    }
    else{
        return false;
    }
}
bool push(int element){
    if(isFull()==true){
        cout<<"Stack Overflow:"<<" "<<element<<endl;
        return false;
    }
    else{
        top++;
        stack[top]=element;
        cout<<"Pushed into Stack:"<<" "<<element<<endl;
        return true;
    }
}
bool pop(){
   if(isEmpty()==true){
        cout<<"Stack Underflow"<<" "<<endl;
        return false;
   }
   else{
       cout<<"Poped from Top:"<<" "<<stack[top]<<endl;
       top--;
       return true;
   }
}

bool peek(){
    if(top==-1){
        cout<<"Stack is Empty"<<" "<<endl;
        return false;
    }
    else{
        cout<<"Top Element is:"<<stack[top]<<endl;
        return true;
    }
}
void display(){
    if(isEmpty()){
        cout<<"Stack is Empty"<<" "<<endl;
    }
    else{
        cout<<"Stack Elements:"<<" "<<endl;
        for(int i=top;i>=0;i--){
            cout<<stack[i]<<" "<<endl;
        }
    }
    cout<<endl;
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    display();
    push(60);
    peek();
    pop();
    pop();
    display();
    pop();
    pop();
    pop();
    pop();

}
