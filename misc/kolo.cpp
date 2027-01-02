#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    double r = 0.0;
    cin >> r;
    cout << fixed << setprecision(3) << (M_PI * (r*r)) << "\n";
    cout << fixed << setprecision(3) << (M_PI * (2*r)) << "\n"; 
    return 0;
}