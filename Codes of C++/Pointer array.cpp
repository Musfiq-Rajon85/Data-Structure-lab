#include<iostream>
using namespace std;
int main()
{
    int a[5]={4,5,6,7,8};
    int *p;
    p=a;
    cout<<"Array a"<<a<<endl;
    cout<<"Adress of a[0]"<<a[0]<<endl;
    cout<<"Value of a[0]"<<a[0]<<endl;
    cout<<"Value printed by a:"<<*a<<endl;
    cout<<"Adress"<<p<<endl;
    cout<<"Value"<<*p<<endl;
    cout<<*p+1<<"is same as:"<<a[1]<<endl;
    return 0;
}

