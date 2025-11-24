#include <iostream>
using namespace std;
inline float mul(float x, float y)
{
    return(x*y);
}
inline double div(double p, double q)
{
    return(p/q);
}
int main()
{
    float a=12.256;
    float b=60.523;
    cout<<mul(a,b)<<"\n";
    cout<<div(a,b)<<"\n";
    return(0);
}
