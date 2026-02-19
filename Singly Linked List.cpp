#include<iostream>
using namespace std;

class node{
public:
    int data;
    node*next;

    node(int value){
        data=value;
        next=nullptr;
    }
};

void insertAtLast(node*head,int value){
    node*newNode=new node(value);
    if(head==nullptr){//If head is Empty
        head=newNode;
        return;
    }
    node*temp=head;//If head is not Empty
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    temp=>next=newNode;
}
void insertAtFirst(node*&head,int value){
    node*newNode=new node(value);
    newNode->next=head;
    head=newNode;
}
void insertAtAnyPosition(node*&head,int position,int value){
    if(position<=0){
        cout<<"Invalid Position"<<" "<<endl;
    }
    node*temp=head;
    for(int i=0;i<position-1;i++){
        temp=temp->next;
    }
    node*newNode=new node(value);
    newNode->next=temp->next;
    temp->next=newNode;
}
void display(node*head){
    node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"null";
}
int search(node*head,int key){
    node*temp=head;
    while(temp!=nullptr){
        if(temp->data==key){
            return 1;
        }
        temp=temp->next;
    }
    return 0;
}
void deleteAtFirst(node*&head){
   head=head->next;
}
void deleteAtLast(node*head){
    node*temp=head;
    while(temp->next->next!=nullptr){
        temp=temp->next;
    }
    temp->next=nullptr;
}
void deleteAtAnyPosition(node*head,int position){
    node*temp=head;
    for(int i=2;i<=position;i++){
        if(temp->next!=Null){
            temp=temp->next;
        }
    }
    temp->next=temp->next->next;
}
int main(){

}



