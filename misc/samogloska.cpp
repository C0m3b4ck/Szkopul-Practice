#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    char tmp;
    cin >> tmp;
    string samogloski = "aeiouy";
    for (char& x : samogloski)
    {
        if (x == tmp) {cout << "tak\n"; return 0;}
    } 
    cout << "nie\n";
    return 0;
}