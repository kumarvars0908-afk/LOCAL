#include <iostream>
#include <conio.h>
using namespace std;
long fact(int x)
{
    if(x==0)
        return(1);
    return(x*fact(x-1));
}
int main()
{
   int y;
   int y;
    cout<<"Enter an integer :"<<"\n";
    cin>>y;
    cout<<"Factorial:"<<y<<"is"<<fact(y);
}
