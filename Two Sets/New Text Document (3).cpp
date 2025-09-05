#include <iostream>
#include <vector>
using namespace std;
int Tong(int a , int b)
{
    int count= 0;
    for(int i = a ; i <= b ; i++)
    {
        count+=i;
    }
    return count;
}
void Print(int k , int n)
{
    cout<<k<<endl;
    for(int i = 2 ; i<=k+1 ; i++ )
    {
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<n-k<<endl;
    cout<<1<<" ";
    for(int i = k+2 ; i<=n ;i ++)
    {
        cout<<i<<" ";
    }
}
int main()
{
    int n;
    cin>>n;
    int k = (n+1)/2;
    int gap = Tong(k+1,n)-Tong(1,k);
    if(gap==0)
    {
        cout<<"Yes"<<endl;
        cout<<k<<endl;
        for(int i = 1 ; i<=k ; i++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
        cout<<n-k<<endl;
        for(int i = k+1 ; i<=n ; i++)
        {
            cout<<i<<" ";
        }
    }
    else{
    if(gap%2!=0)
    {
        cout<<"NO";
    }
    if(gap%2==0)
    {
        cout<<"YES"<<endl;
        Print(k,n);
    }
    }
}