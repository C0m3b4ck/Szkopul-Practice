// Przykladowe, bledne rozwiazanie: zawsze wypisuje te sama choinke i odczytuje 0.
// Pokazuje tylko, jak wczytywac dane w obu uruchomieniach.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string role;
    cin >> role;
    if (role == "encoder") {
        long long x;
        cin >> x;
        cout << "  *\n";
        cout << " ***\n";
        cout << "*****\n";
        cout << " | |\n";
    } else {
        int h;
        cin >> h;
        for (int i = 0; i < h; ++i) {
            string row;
            cin >> row;
        }
        cout << 0 << '\n';
    }
    return 0;
}
