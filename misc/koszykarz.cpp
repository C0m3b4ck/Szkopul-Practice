#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    long k,w,m;
    cin >> k >> w >> m;
    if (((w-k) % m) > 0) cout << (((w-k) / m) + 1) << "\n";
    else cout << ((w-k) / m) << "\n";
    return 0;
}