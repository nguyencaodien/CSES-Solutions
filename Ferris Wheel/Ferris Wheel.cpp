#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
void merge(vector<long long> &arr , int l , int m , int r)
{
    int n1 = m-l+1;
    int n2 = r-m;
    vector<ll> L(n1),R(n2);
    for(int i = 0 ; i<n1 ; i++) L[i]=arr[l+i];
    for(int i = 0 ; i<n2 ; i++) R[i]=arr[m+1+i];
    int i = 0 , j = 0 , k = l ;
    while(i<n1&&j<n2)
    {
        if(L[i]>R[j])
        {
            arr[k++]=R[j++];
        }
        else
        {
            arr[k++]=L[i++];
        }
    }
    while(i<n1) arr[k++] = L[i++];
    while(j<n2) arr[k++] = R[j++];
}
void MergeSort(vector<ll> &arr , int l , int r)
{
    if(l<r)
    {
        int m = (l+r)/2;
        MergeSort(arr,l,m);
        MergeSort(arr,m+1,r);
        merge(arr , l , m , r );
    }
}
int FerrisWheel(vector<ll> arr , int n , int x)
{
    int i = 0,j=n-1,count = 0;
    while(i<=j)
    {
        if((arr[i]+arr[j])>x)
        {
            j--;
        }
        else
        {
            i++;
            j--;
        }
        count++;
    }
    return count;
}
int main()
{
    int n ,x ;
    cin>>n>>x;
    vector<ll> arr(n);
    for(int i = 0 ; i < n ; i++)
    {
        cin>>arr[i];
    }
    MergeSort(arr,0,arr.size()-1);
    cout<<FerrisWheel(arr,n,x);
}