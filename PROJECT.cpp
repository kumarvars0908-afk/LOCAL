#include <iostream>
#include <string>
using namespace std;
class Acc//base class
{
protected:
    int Acc_num;
public:
    void get_number(int);
    void put_number(void);
};
void Acc::get_number(int x)
{
    Acc_num=x;
}
void Acc::put_number(void)
{
    cout<<"Account number:"<<Acc_num<<"\n";
}
class Acc_name:public Acc//first level derivation
{
protected:
    string name1;
public:
    void get_name(string);
    void put_name(void);
};
void Acc_name::get_name(string s1)
{
    name1=s1;
}
void Acc_name::put_name(void)
{
    cout<<"Account name:"<<name1<<"\n";
}
class amt_left:public Acc//second level derivation
{
protected:
    double amount;
public:
    void get_amount(double);
    void put_amount(void);
};
void amt_left::get_amount(double a)
{
    amount=a;
}
void amt_left::put_amount(void)
{
    cout<<"Current Amount:"<<amount<<"\n";
}
int main()
{
    int e,b;
    double g,c,d;
    string f;
    cout<<"Enter account number:"<<"\n";
    cin>>e;
    cout<<"Enter account name:"<<"\n";
    cin>>f;
    cout<<"Enter current amount:"<<"\n";
    cin>>g;
    Acc count1;
    count1.get_number(e);
    Acc_name count2;
    count2.get_name(f);
    amt_left count3;
    count3.get_amount(g);
    cout<<"\n"<<"ENTER 1 FOR DISPLAY ALL"<<"\n";
    cout<<"\n"<<"ENTER 2 FOR DEPOSIT"<<"\n";
    cout<<"\n"<<"ENTER 3 FOR WITHDRAWAL"<<"\n";
    cout<<"\n"<<"ENTER 4 FOR CHECKING OF BALANCE"<<"\n";
    cin>>b;
    switch(b)
    {
    case 1:
        count1.put_number();
        count2.put_name();
        count3.put_amount();
        break;
    case 2:
        cout<<"\n"<<"Amount to be deposited:"<<"\n";
        cin>>c;
        cout<<"Final value:"<<g+c<<"\n";
        break;
    case 3:
        cout<<"\n"<<"Amount to be withdrawed:"<<"\n";
        cin>>d;
        cout<<"Final value:"<<g-d<<"\n";
        break;
    case 4:
        count3.put_amount();
    default :
        cout<<"ERROR NOT FOUND";
    }
    return (0);
}
