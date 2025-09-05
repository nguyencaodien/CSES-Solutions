#include <iostream>
#include <cmath>
using namespace std;
long long value(int x , int y)
{
    long long result = 0 ;
    int gap = abs(x-y);
    int n = (2*max(x,y)-1)/2;
    int m = max(x,y)*max(x,y) - n;
    if(max(x,y)%2==0)
    {
        if(x>y)
        {
            result = m + gap; 
        }
        else
        {
            result = m- gap;
        }
    }
    else
    {
        if(x>y)
        {
            result = m - gap;
        }
        else
        {
            result = m +gap;
        }
    }
    return result;
}
int main()
{
    int t;
    cin>>t;
    for(int i = 0 ; i < t ; i ++)
    {
        int x , y;
        cin>>x>>y;
        cout<<value(x,y)<<endl;
    }
}