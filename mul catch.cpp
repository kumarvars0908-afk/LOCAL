#include <iostream>
using namespace std;
void test(int x)
{
    try
    {
        if(x==1)throw x;
        else
            if(x==0)throw 'x';
        else
            if(x==-1)throw 1.0;
    }
    catch(char c)
    {
        cout<<"Caught a char character:"<<"\n";
    }
    catch(int m)
    {
        cout<<"Caught a int character:"<<"\n";
    }
    catch(double y)
    {
        cout<<"Caught double character:"<<"\n";
    }
    cout<<"End of try catch system:"<<"\n";
}
int main()
{
    cout<<"Multiple catches:"<<"\n";
    cout<<"x==1"<<"\n";
    test(1);
    cout<<"x==0"<<"\n";
    test(0);
    cout<<"x==-1"<<"\n";
    test(-1);
    cout<<"x==2"<<"\n";
    test(2);
}
