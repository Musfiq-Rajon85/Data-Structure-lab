#include<iostream>
using namespace std;

struct Student{
    int id;
    string name;
    double cgpa;

    void showDetails(){

        cout<<"Id:"<<" "<<id<<endl;
        cout<<"Name:"<<" "<<name<<endl;
        cout<<"CGPA:"<<" "<<cgpa<<endl;

    }
};

int main(){
    Student Studentlist[5];
        for(int i=0;i<5;i++){
            int id;
            string name;
            double cgpa;

            cout<<"Enter Details for Student:"<<i+1<<endl;//(i+1)=Serial waise/Number
            cout<<"Enter ID:"<<endl;
            cin>>id;
            cout<<"Enter Name:"<<endl;
            cin>>name;
            cout<<"Enter CGPA:"<<endl;
            cin>>cgpa;

            Studentlist[i].id=id;
            Studentlist[i].name=name;
            Studentlist[i].cgpa=cgpa;
        }

        //Show Details of Value
        for(int i=0;i<5;i++){
            cout<<"..............Information of Student"<<i+1<<"......"<<endl;
            Studentlist[i].showDetails();
        }
}

