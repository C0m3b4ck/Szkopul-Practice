#include <iostream>
using namespace std;

int main()
{
    int a,b,c;
    cin >> a >> b >> c;
    cout << (a*b*c) << "\n"; // volume
    long pole_powierzchni = 0;
    pole_powierzchni = 2*(a*b) + 2*(b*c) + 2*(a*c);
    cout << pole_powierzchni << "\n";
    return 0;
}