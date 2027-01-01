#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    short rok = 0;
    cin >> rok;
    if ((rok % 4 == 0) && (rok % 100 != 0) || (rok % 400 == 0)) cout << "TAK\n";
    else cout << "NIE\n";

    return 0;
}