#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    short N = 0;
    cin >> N;
    vector<short> liczby(N);
    for (short& x : liczby) cin >> x;
    for (short& x : liczby)
    {
        if (x % 2 == 0) cout << "parzysta\n";
        else cout << "nieparzysta\n";
    }
    return 0;
}