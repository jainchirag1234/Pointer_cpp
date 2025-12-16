#include<iostream>
#include<conio.h>
using namespace std;

int main(){
    int ROW=2;
    int COL=3;
    double **pvalue = new double *[ROW];

    for (int i = 0; i < ROW; i++)
    {
        /* code */
        pvalue[i]=new double[COL];
    }
    cout<<endl<<"New initializing locations with user input"<<endl;
    for (int r = 0; r < ROW; r++)
    {
       for (int c = 0; c < COL; c++)
       {
            cout<<"Enter your data for row ="<<r<<"column ="<<c<<"-->";
            cin>>pvalue[r][c];
       }
       
    }
    cout<<endl<<"New displaying data..."<<endl;
    for (int r = 0; r < ROW; r++)
    {
        for (int c = 0; c < COL; c++)
        {
            cout<<pvalue[r][c]<<" ";
        }
        cout<<endl;
        
    }
    
    
    
}