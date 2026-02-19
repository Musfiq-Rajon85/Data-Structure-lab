#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
    int i,j;
    int A[3][3],B[3][3],C[3][3],D[3][3];
    cout<<"Enter the elements for the matrix"<<endl;
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<"A["<<row<<"]["<<col<<"]=";
            cin>>A[row][col];
        }
    }
    //Printing A matrix
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<A[row][col]<<" ";
        }
        cout<<endl;
    }
      for(int row=0;row<3;row++)
     {
        for(int col=0;col<3;col++)
        {
            cout<<"B["<<row<<"]["<<col<<"]=";
            cin>>B[row][col];
        }
    }
    //Printing B matrix
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<B[row][col]<<" ";
        }
        cout<<endl;
    }
    //Adding the matrix
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            C[i][j]=A[i][j]+B[i][j];
        }
    }
    //Printing C matrix
    cout<<"A+B"<<"=";
     for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cout<<C[i][j];
        }
        cout<<endl;
    }
     //Subtraction the matrix
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            D[i][j]=A[i][j]-B[i][j];
        }
    }
    //Printing D matrix
    cout<<"A-B"<<"=";
     for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cout<<D[i][j];
        }
        cout<<endl;
    }
  getch();

}
