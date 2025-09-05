#include <iostream>
#include <vector>
using namespace std;
int main()
{
    string s; cin>>s;
    vector<int> b(26,0);
    for(int i = 0 ; i < s.size() ; i++)
    {
        b[s[i]-'A']++;
    }
    int count = 0 ;
    for(int i = 0 ; i<b.size();i++)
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
        int l = 0 , r = s.size()-1;
        for(int i = 0 ; i <b.size() ; i++)
        {
            if(b[i]%2!=0)
            {
                s[s.size()/2]=char(i+65);
                b[i]--;
            }
            while(b[i]>=2)
            {
                s[l++] = char(i+65);
                s[r--] = char(i+65);
                b[i]-=2;
            }
        }
        cout<<s;
    }
    return 0;
}