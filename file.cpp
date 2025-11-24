#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream outf("ITEM");
    cout<<"name:"<<"\n";
    char name[30];
    cin>>name;
    outf<<name<<"\n";
    cout<<"Price:"<<"\n";
    float price;
    cin>>price;
    outf<<price<<"\n";
    outf.close();
    ifstream inf("ITEM");
    inf>>name;
    inf>>price;
    cout<<"ITEM name:"<<name<<"\n";
    cout<<"ITEM price:"<<price<<"\n";
    inf.close();
}
