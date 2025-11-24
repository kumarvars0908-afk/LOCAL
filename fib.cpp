#include <ostream>
using namespace std;
int fib(int x)
{
    int i=0,n1=0,n2=1,n3;
    cout<<n1<<"\n"<<n2<<"\n";
    while(i<x)
    {
        n3=n1+n2;
        n1=n2;
        n2=n3;
        i++;
    }
}
int main()
{
    int a;
    cout<<"Enter the limit:"<<"\n";
    cin>>a;
    cout<<fib(a);
}
