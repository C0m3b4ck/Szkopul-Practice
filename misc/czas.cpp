#include <iostream>
using namespace std;

int main()
{
    long long sekundy = 0;
    cin >> sekundy;
    long long h = sekundy / 3600;
    sekundy = sekundy - (h * 3600);
    long long m = sekundy / 60;
    sekundy = sekundy - (m * 60);
    cout << h << "g" << m << "m" << sekundy << "s\n";
    return 0;
}