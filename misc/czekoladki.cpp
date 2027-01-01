#include <iostream>
using namespace std;

int main()
{
    long long xa, ya, xb, yb;
    cin >> xa >> ya >> xb >> yb;
    long long tab1 = xa * ya;
    long long tab2 = xb * yb;
    cout << (tab1 + tab2) << "\n";
    return 0;
}