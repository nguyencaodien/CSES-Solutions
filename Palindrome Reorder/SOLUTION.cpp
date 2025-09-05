#include <iostream>
#include <vector>
using namespace std;

int main() {
    string s; 
    cin >> s;
    vector<int> b(26, 0);
    for (char c : s) b[c - 'A']++;

    int odd = 0, oddIdx = -1;
    for (int i = 0; i < 26; i++) {
        if (b[i] % 2) { odd++; oddIdx = i; }
    }
    if (odd > 1) {
        cout << "NO SOLUTION";
        return 0;
    }
    string res(s.size(), ' ');
    int l = 0, r = s.size() - 1;
    if (oddIdx != -1) {
        res[s.size()/2] = char('A' + oddIdx);
        b[oddIdx]--;
    }
    for (int i = 0; i < 26; i++) {
        while (b[i] >= 2) {
            res[l++] = char('A' + i);
            res[r--] = char('A' + i);
            b[i] -= 2;
        }
    }
    cout << res;
    return 0;
}
