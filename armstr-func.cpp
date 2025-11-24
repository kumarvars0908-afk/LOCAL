#include <iostream>
using namespace std;
int arm(int x)
{
    int temp,i,y=0;
    temp=x;
    while(temp!=0)
    {
        i=temp%10;
        y+=i*i*i;
        temp=temp/10;
    }
    if(y==x)
    {
        cout<<"It is a armstrong number"<<"\n";
    }
    else
    {
        cout<<"It is not an armstrong number"<<"\n";
    }
}
int main()
{
    int b;
    cout<<"Enter a number:"<<"\n";
    cin>>b;
    cout<<arm(b);
}
