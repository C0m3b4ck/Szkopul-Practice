#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int x,y;
    cin >> x >> y;
    if (x > 0 && y > 0) cout << "I\n";
    else if (x > 0 && y < 0) cout << "IV\n";
    else if (x < 0 && y < 0) cout << "III\n";
    else if (x < 0 && y > 0) cout << "II\n";
    else if (y == 0 && x != 0) cout << "OX\n";
    else if (y != 0 && x == 0) cout << "OY\n";
    else if (x == 0 && y == 0) cout << "0\n";
    return 0;
}