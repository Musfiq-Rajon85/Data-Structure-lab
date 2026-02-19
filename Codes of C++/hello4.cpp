#include<iostream>
using namespace std;
int main()
{

    char choice;
    cout<<"Enter your choice between Y/M/N   =";
    cin>>choice;
    switch(choice){
    case'Y':
    cout<<"Yes"<<endl;
    break;
    case'M':
        cout<<"Maybe"<<endl;
        break;
    case'N':
        cout<<"No"<<endl;
        break;
        default:
           cout<<"Invalid response"<<endl;
           break;
    }

       return 0;
}
