#include <iostream>
using namespace std;

int main()
{
    const short a = 5;
    const short b = 7;
    const short c = 3;
    long long ap, bp, cp;
    cin >> ap >> bp >> cp;
    cout << ((ap * a) + (bp * b) + (cp * c)) << "\n";
    return 0;
}