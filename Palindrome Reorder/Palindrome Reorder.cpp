#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int k;
    string s;
    cin>>s;
    vector<int> b(26,0);
    for(int i = 0 ; i<s.size() ; i++ )
    {
        b[int(s[i]) - 65]++;
    }
    int count = 0;
    for(int i = 0 ; i<b.size() ; i++)
    {
        if(b[i]%2!=0)
        {
            count++;
        }
    }
    if(count>1)
    {
        cout<<"NO SOLUTION";
        return 0;
    }
    else
    {
        int j = 0;
        for(int i = 0 ; i<b.size() ; i++)
        {
            if(b[i]%2!=0)
            {
                s[s.size()/2]=char(65+i);
                b[i]--;
            }
            while(b[i]!=0)
            {
                s[s.size()-j-1]=char(65+i);
                s[j++]=char(65+i);
                b[i]-=2;
            }
        }
    }
    cout<<s;
    return 0;
}