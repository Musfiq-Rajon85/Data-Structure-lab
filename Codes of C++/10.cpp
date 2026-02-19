#include<iostream>
using namespace std;
class Player{
    public:
    int jersey;
    int goal;
    void display(){
        cout<<"Jersey number is:"<<" "<<jersey<<endl;
        cout<<"Goal number is:"<<" "<<goal<<endl;


    }
};
int main(){
    Player messi;
    Player neymer;
messi.jersey=10;
messi.goal=100;
neymer.jersey=10;
neymer.goal=98;
messi.display();
neymer.display();
}
