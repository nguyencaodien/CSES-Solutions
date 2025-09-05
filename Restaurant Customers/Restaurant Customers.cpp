#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<pair<long long , long long  > > x;
    for(int i = 0 ; i<n ; i++)
    {
        int a , b;
        cin>>a>>b; 
        x.push_back({a,1});
        x.push_back({b,-1});
    }
    sort(x.begin(),x.end());
    int cur = 0 ;
    int max1 = 0 ;
    for(auto e : x)
    {
        cur+= e.second;
        max1 = max(cur,max1);
    }
    cout<<max1;
}
