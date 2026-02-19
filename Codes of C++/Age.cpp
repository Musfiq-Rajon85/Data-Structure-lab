#include<iostream>
using namespace std;
void Age(int &age1,int age2,int age3){
    age1=25;
    cout<<"Tamim's age is:"<<age1<<endl;
    if(int Oldest=age1){
        age1>age2;
        cout<<"The oldest age is:"<<age1<<endl;
    }
    else if(age2>age3){
        age2=Oldest;
        cout<<"The oldest age is:"<<age2<<endl;
    }
    else if(age3>age1){
        age3=Oldest;
        cout<<"The oldest age is:"<<age3<<endl;
    }
}
int main(){
    int Tamim,Shakib,Fizz;
    int age1,age2,age3;
    cout<<"Enter a Tamim's age number:";
    cin>>age1;
    cout<<"Enter a Shakib's age number:";
    cin>>age2;
    cout<<"Enter a Fizz's age number:";
    cin>>age3;
    Age(age1,age2,age3);
    cout<<"The actual age to count:"<<age1<<endl;
    cout<<"Shakib's age is:"<<age2<<endl;
    cout<<"Fizz's age is:"<<age3<<endl;
    return 0;
}

