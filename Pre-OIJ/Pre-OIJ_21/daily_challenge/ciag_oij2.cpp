#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    long long o = 0, oi = 0, oij = 0;
    for (char c : s) {
        if (c == 'o')      o++;
        else if (c == 'i') oi += o;
        else if (c == 'j') oij += oi;
    }
    if (oij <= 0)
        cout << "NIE\n";
    else
        cout << oij << "\n";
    return 0;
}   
