#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<long> na_binarna(long liczba)
{
    string binarna = "";
    while (liczba > 0)
    {
        binarna += char('0' + (liczba % 2));
        liczba >>= 1; // bit shifting
    }
    reverse(binarna.begin(), binarna.end());
    vector<long> pozycje;
    for (long i = 0; i < binarna.size(); i++) // parse binarna
    {
        if (binarna[i] == '1') pozycje.emplace_back((i+1)); // +1 added due to humans counting from 1
    }
    return pozycje;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    short z = 0;
    cin >> z;
    long cyfry_dziesietne[z];
    for (long& x : cyfry_dziesietne) cin >> x;
    for (short i = 0; i < z; i++)
    {
        vector<long> out_vec = na_binarna(cyfry_dziesietne[i]);
        for (long& x : out_vec) cout << x << " ";
        cout << "\n";
    }
    return 0;
}