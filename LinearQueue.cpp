#include<iostream>
using namespace std;
int queue[5];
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
        if(rear==5-1){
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
            cout<<"Enqueued in Queue:"<<" "<<element<<endl;
            return true;
        }
        else{
            rear++;
        }
         queue[rear]=element;
         cout<<"Enqueued in Queue:"<<" "<<element<<endl;
         return true;
    }
    bool dequeue(){
        if(isEmpty()){
            cout<<"Queue is Empty!Can't Dequeue"<<" "<<endl;
            return false;
        }
        cout<<"Dequeued:"<<" "<<queue[front]<<endl;
        if(front==rear){
            front=rear=-1;
        }
        else{
            front++;
        }
        return true;
    }
    int getFrontElement(){
        if(isEmpty()){
            cout<<"Queue is Empty"<<" "<<endl;
            return -1;
        }
        else{
            return queue[front];
        }
    }
    void display(){
        if(isEmpty()){
            cout<<"Nothing is Queue"<<" "<<endl;
        }
        else{
            cout<<"Queue Elements:"<<" "<<endl;
            for(int i=front;i<=rear;i++){
                cout<<queue[i]<<" "<<endl;
            }

        }
        cout<<endl;
    };

int main(){

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();
    cout<<"First Front Element:"<<" "<<getFrontElement()<<endl;
    dequeue();
    dequeue();
    display();
    cout<<"Second Front Element:"<<" "<<getFrontElement()<<endl;
    dequeue();
    dequeue();
    dequeue();
    display();

}
