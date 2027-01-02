#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int v, k;
    cin >> v >> k;
    // balls need to match 4x 2x x
    int mozliwosci[3] = {(((7)*k)*1000), (((3.5)*k)*1000), (((1.75)*k)*1000)};
    for (int& x : mozliwosci)
    {
        if (x <= (v * 1000))
        {
            cout << x << "\n";
            return 0;
        }
    }
    cout << "0\n";
    return 0;
}