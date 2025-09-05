#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    string k ;
    cin>>k;
    vector<int> arr(26,0);
    int n = k.size();
    string s(n,' ');
    for(char x : k)
    {
        arr[x-'A']++;
    }
    int max =arr[0];
    int maxchar = 0;
    for(int i = 1 ; i<arr.size() ; i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
            maxchar = i;
        }
    }
    if(max>(k.size()+1)/2)
    {
        cout<<-1;
        return 0;
    }
    int x = 0;
    while(arr[maxchar]>0)
    {
        s[x]=char(maxchar+'A');
        arr[maxchar]--;
        x+=2;
    }
    int j = 0;
    for(int i = 0 ; i<s.size() ; i+=2)
    {
        if(s[i]!=' ') continue;
        while(j>26 || arr[j]==0) j++;
        s[i] = char(j+'A');
        arr[j]--;
    }
    for(int i = 1 ; i<s.size() ; i+=2)
    {
        while(j>26 || arr[j]==0) j++;
        s[i] = char(j+'A');
        arr[j]--;
    }
    cout<<s;
}