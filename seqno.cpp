b#include <iostream>
using namespace std;
int main()
{
    int x ,temp,i,y=0;
    cout<<"enter the three digits number"<<"\n";
    cin>>x;
    temp=x;
    while(temp!=0)
    {
        i=temp%10;
        y+=i*i*i;
        temp=temp/10;
    }
    if(y==x)
    {
        cout<<"it is an armstrong number";
    }
    else
    {
        cout<<"it is not an armstrong number";
    }
}
