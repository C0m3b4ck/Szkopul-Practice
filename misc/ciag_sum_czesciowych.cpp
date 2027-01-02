#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n = 0;
    cin >> n;
    vector<int> liczby(n);
    for (int& x : liczby) cin >> x;
    int total = 0;
    for (int i = 0; i < n; i++)
    {
        total = total + liczby[i];
        cout << total << " ";
    }
    cout << "\n";
    return 0;
}