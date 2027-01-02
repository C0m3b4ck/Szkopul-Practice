#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string n = "";
    cin >> n;
    long zero_border = 0;
    for (long i = 0; i < (n.size() - 1); i++) // trim leading zeros
    {
        if (n[i] == '0') zero_border++;
        else break;
    }
    string n_clean = "";
    for (long long i = zero_border; i < n.size(); i++)
    {
        n_clean += n[i];
    }
    reverse(n_clean.begin(), n_clean.end());
    string n_final = "";
    zero_border = 0;
    for (long i = 0; i < (n_clean.size() - 1); i++) // trim leading zeros
    {
        if (n_clean[i] == '0') zero_border++;
        else break;
    }
    for (long long i = zero_border; i < n_clean.size(); i++)
    {
        n_final += n_clean[i];
    }
    cout << n_final << "\n";
    return 0;
}