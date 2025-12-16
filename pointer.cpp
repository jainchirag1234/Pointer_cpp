#include<iostream>
#include<conio.h>
using namespace std;
void swap(int *x,int *y);

int main(){
    int a=100;
    int b=200;
    cout<<"Before swap,value of a="<<a<<endl;
    cout<<"Before swap,value of b="<<b<<endl<<endl;

    swap(&a,&b);
    cout<<"After swap,value of a:"<<a<<endl;
    cout<<"After swap,value of a:"<<b<<endl<<endl;

    return 0;
}
void swap(int *x,int *y){
    int temp;

    cout<<"with in swap function,before swap operation value of x is :"<<*x<<endl;
    cout<<"with in swap function,before swap operation value of y is :"<<*y<<endl<<endl;

    temp=*x;
    *x=*y;
    *y=temp;

    cout<<"with in swap function,after swap operation value of x is :"<<*x<<endl;
    cout<<"with in swap function,after swap operation value of x is :"<<*y<<endl;

    return;

}