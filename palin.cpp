#include <iostream>
using namespace std;
int pal(int x)
{
    int temp,i,y=0;
    temp=x;
    while(temp!=0)
    {
        i=temp%10;
        y=y*10+i;
        temp=temp/10;
    }
    if(y==x)
    {
        cout<<"It is a palindrome number"<<"\n";
    }
    else
    {
        cout<<"It is not a palindrome number"<<"\n";
    }
}
int main()
{
    int b;
    cout<<"Enter a number"<<"\n";
    cin>>b;
    cout<<pal(b);
}
