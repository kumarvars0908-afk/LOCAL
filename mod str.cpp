#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s1("12345");
    string s2("abcde");
    cout<<"original strings are :"<<"\n";
    cout<<"s1:"<<s1<<"\n";
    cout<<"s2:"<<s2<<"\n";
    cout<<"insert s2 into s1"<<"\n";
    s1.insert(4,s2);//inserting string into another
    cout<<"Modified s1:"<<s1<<"\n";
    cout<<"Remove 5 characters from s1:"<<"\n";
    s1.erase(4,5);//removing characters from string
    cout<<"Now s1:"<<s1<<"\n";
    cout<<"Replace middle 3 characters in s2 with s1"<<"\n";
    s2.replace(1,3,s1);//replacing characters in a string
    cout<<"noe s2:"<<s2<<"\n";
    return(0);
}
