#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<long> liczby(1000); // change to 1000
    for (long& x : liczby) cin >> x;
    long najwieksza = 0;
    long najmniejsza = *max_element(liczby.begin(), liczby.end());
    for (short i = 0; i < 999; i++) // change to 999
    {
        if ((abs(liczby[(i+1)] - liczby[i])) > najwieksza) najwieksza = abs(liczby[(i+1)] - liczby[i]);
        if ((abs(liczby[(i+1)] - liczby[i])) < najmniejsza) najmniejsza = abs(liczby[(i+1)] - liczby[i]);
    }
    cout << najwieksza << "\n" << najmniejsza << "\n";
    return 0;
}