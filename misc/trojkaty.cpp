#include <iostream>
using namespace std;

int main()
{
    long long a,b,c;
    cin >> a >> b >> c;
    if ((a < (b + c)) && (b < (a + c)) && (c < (b + a))) cout << "TAK\n";
    else cout << "NIE\n";
    return 0;
}