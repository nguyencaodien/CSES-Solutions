#include <iostream>
#include <cmath>
using namespace std;
long long value(long long x , long long y)
{
    long long result = 0;
    long long gap = abs(x-y);
    long long n = (2*max(x,y)-1)/2;
    long long m = max(x,y)*max(x,y)-n;
    if(x>y)
    {
        if(max(x,y)%2==0)
        {
            result = m+gap;
        }
        else
        {
            result = m-gap;
        }
    }
    else
    {
        if(max(x,y)%2==0)
        {
            result = m- gap;
        }
        else
        {
            result = m+gap;
        }
    }
    return result;
}
int main()
{
    int t;
    cin>>t;
    for(int i = 0 ; i <t ; i ++)
    {
        int x,y;
        cin>>x>>y;
        cout<<value(x,y)<<endl;
    }
    
}