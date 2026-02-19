#include<iostream>
using namespace std;

int queue[6];
int front=-1;
int rear=-1;

bool isEmpty(){
    if(front==-1 && rear==-1){
        return true;
    }
    else{
        return false;
    }
}
bool isFull(){
    if(front==(rear+1)%6){
        return true;
    }
    else{
        return false;
    }
}
bool enqueue(int element){
    if(isFull()==true){
        cout<<"Queue is Full!Can't Enqueue"<<" "<<element<<endl;
        return false;
    }
    else if(isEmpty()){
        front=0;
        rear=0;
        queue[rear]=element;
    }
    else{
        rear=(rear+1)%6;
        queue[rear]=element;
    }
    cout<<"Enqueued in Circular Queue:"<<" "<<element<<endl;
           return true;
}
bool dequeue(){
    if(isEmpty()==true){
        cout<<"Queue is Empty!Can't Dequeue"<<" "<<endl;
        return false;
    }
    else if(front==rear){
        cout<<"Dequeued in Circular Queue:"<<" "<<queue[front]<<endl;
        front=-1;
        rear=-1;
    }
    else{
        cout<<"Dequeued in Circular Queue:"<<" "<<queue[front]<<endl;
        front=(front+1)%6;
    }
    return true;
}
int getFrontElement(){
    if(isEmpty()){
        cout<<"Queue is Empty!No Front Element."<<" "<<endl;
        return -1;
    }
    else{
        return queue[front];
    }
}
void display(){
    if(isEmpty()){
        cout<<"Nothing in Circular Queue"<<" "<<endl;
    }
    else{
        if(front<=rear){
            cout<<"Circular Queue Elements:"<<" "<<endl;
            for(int i=front;i<=rear;i++){
                cout<<queue[i]<<" "<<endl;
            }
            cout<<endl;
        }
     else{
        for(int i=front;i<=6;i++){
            cout<<queue[i]<<" "<<endl;
        }

        for(int i=0;i<=rear;i++){
            cout<<queue[i]<<" "<<endl;
        }
        cout<<endl;
     }
    }
}
int main(){
    cout<<"Enqueue Operations:"<<endl;
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);
    display();
    cout<<"First Front Element:"<<" "<<getFrontElement()<<endl;
    dequeue();
    dequeue();
    dequeue();
    cout<<"Current Queue"<<endl;
    display();
    cout<<"Second Front Element:"<<" "<<getFrontElement()<<endl;
    cout<<"Dequeue Remaining:"<<endl;
    dequeue();
    dequeue();
    dequeue();
    cout<<"Enqueue After Emptying Queue:"<<endl;
    enqueue(70);
    cout<<"Final Queue:"<<endl;
    display();
}


