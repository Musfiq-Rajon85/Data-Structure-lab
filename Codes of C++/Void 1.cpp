#include<iostream>
using namespace std;
//Function to check if a number is even or odd
void Evenodd(int num)
{
    if(num%2==0)
    {
        cout<<"The number is even :"<<num<<endl;
    }
    else
    {
        cout<<"The number is odd :"<<num<<endl;
    }
}
//Function to print a message
void message_print()
{
    cout<<"Hello World"<<endl;
}
//Function to calculate factorial of a number
void Factorial(int n)
{
    int fact=1;
    if(n==0 || n==1 ){
    cout<<n<<"! ="<<n<<endl;
    }
    for(int i=2;i<=n;i++)
    {
        fact*=i;
    }
    cout<<n<<"! ="<<fact<<endl;
}
//Function to print multiplication table
void printtable()
{
    int num=5;
    cout<<"Multiplication table of"<<num<<endl;
    for(int i=1;i<=10;i++)
    {
        cout<<num<<"*"<<i<<"="<<(num*i)<<endl;
    }
}
//Main Function
int main()
{
    int number;
    //First part of the program
    cout<<"Enter an integer number";
    cin>>number;
    Evenodd(number);
    //Second part of the program
    message_print();
    //Third part of the program
    cout<<"Enter a number to find its factorial";
    cin>>number;
    Factorial(number);
    //Fourth part of the program
    printtable();

    return 0;

}


