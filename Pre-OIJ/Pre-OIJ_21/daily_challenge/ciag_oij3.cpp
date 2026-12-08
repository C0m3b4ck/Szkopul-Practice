#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int state = 0; // 0: need 'o', 1: need 'i', 2: need 'j'
    long long count = 0;
    for (char c : s) {
        if (state == 0 && c == 'o')       state = 1;
        else if (state == 1 && c == 'i')  state = 2;
        else if (state == 2 && c == 'j')  { count++; state = 0; }
    }
    if (count <= 0)
        cout << "NIE\n";
    else
        cout << count << "\n";
    return 0;
}   
