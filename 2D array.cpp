#include <iostream>
using namespace std;
int main()
{
    int a[2][2];
    int i,j;
    cout<<"enter 4 numbers:"<<"\n";
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            cin>>a[i][j];
        }
    }
    cout<<"\n"<<"The values are:";
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }
    return(0);
}
