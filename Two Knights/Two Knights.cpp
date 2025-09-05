#include <iostream>
using namespace std;
int main()
{
    int k;
    cin>>k;
    long long er = 0;
    for(long long i = 1 ; i <= k ; i++)
    {
        cout<<(i*i*(i*i-1)/2) - 4*(i-1)*(i-2)<<endl;
    }
}