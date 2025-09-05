#include <iostream>
#include <vector>
using namespace std;
string arr;
int n;
void Graycode(int a,char b , char c)
{
    if(a>=n)
    {
        cout<<arr<<endl;
        return;
    }
    if(b<c){
    for(int i = b ; i<= c ;i++)
    {
        arr.push_back(i);
        Graycode(a+1,c,b);
        arr.pop_back();
    }
}
else
{
    for(int i = c ; i<= b ;i++)
    {
        arr.push_back(i);
        Graycode(a+1,c,b);
        arr.pop_back();
    }
}
}
int main()
{
    cin>>n;
    Graycode(0,'0','1');
}