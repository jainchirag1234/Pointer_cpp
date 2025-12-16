#include<iostream>
#include<conio.h>
using namespace std;

class Box{
    public:
        double Length;
        double Width;
        double Height;
};
int main()
{
    Box Box1;
    Box Box2;
    double volume=0.0;

    Box1.Length=3.0;
    Box1.Width=5.0;
    Box1.Height=3.0;

    
    Box2.Length=8.0;
    Box2.Width=5.0;
    Box2.Height=4.0;
    volume=Box1.Length*Box1.Width*Box1.Height;
    cout<<"Volume of Box1 "<<volume<<endl;

    volume=Box2.Length*Box2.Width*Box2.Height;
    cout<<"Volume of Box2 "<<volume<<endl;
    return 0;
}