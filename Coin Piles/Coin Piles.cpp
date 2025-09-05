#include <iostream>
#include <cmath>
using namespace std;

bool CoinPile(long long a, long long b) {
    if((a+b)%3==0)
    {
        if((abs(a-b)<=max(a,b)/2))
        {
            return true;
        }
    }
    return false;
}

int main() {
    long long t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        cout << (CoinPile(a,b) ? "YES" : "NO") << "\n";
    }
}
