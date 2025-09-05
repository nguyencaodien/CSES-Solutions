#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long n;
    cin>>n;
    long long fnum = log(n)/log(5);
    long long count = 0 ;
    long long x = 1;
    for(long long i = 1 ; i<=fnum ; i++)
    {
        x=x*5;
        count = count+(n/x);
    } 
    cout<<count;
}