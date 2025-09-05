#include <iostream> 
#include <vector>
using namespace std;
typedef long long ll;
void merge(vector<ll> &arr , int l , int m , int r)
{
    int n1 = m-l+1;
    int n2 = r-m;
    vector<ll> L(n1),R(n2);
    for(int i = 0 ; i < n1 ; i++) L[i] = arr[l+i];
    for(int i = 0 ; i < n2 ; i++) R[i] = arr[m+1+i];
    int i = 0 , j = 0 , k = l;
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
        merge(arr,l,m,r);
    }
}
void ConcertTicket(vector<ll> arr1 , vector<ll> arr2)
{
    MergeSort(arr1,0,arr1.size()-1);
    MergeSort(arr2,0,arr2.size()-1);
    int i = 0 , j=0;
    while(i<arr1.size()&&j<arr2.size())
    {
        if(arr1[i]==arr2[j])
        {
            cout<<arr1[i]<<endl;
            i++,j++;
        }
        else
        {
            if(arr1[i]>arr2[j])
            {
                cout<<-1<<endl;
                j++;
            }
            else
            {
                i++;
            }
        }
    }
}
int main()
{
    int n , m;
    cin>>n>>m;
    vector<ll> arr1(n) ,arr2(m);
    for(int i = 0 ; i<n ; i++)
    {
        cin>>arr1[i];
    }
    for(int i = 0 ; i<m ; i++)
    {
        cin>>arr2[i];
    }
    ConcertTicket(arr1,arr2);
}