#include <iostream>
using namespace std;

int main()
{
    // input
    int A = 0; int B = 0; int C = 0; int X = 0; int Y = 0;
    cin >> A >> B >> C;
    cin >> X >> Y;
    // compute   A · X + B · Y = C
    if ((A*X) + (B*Y) == C)
    {
        cout << "TAK\n";
    }
    else
    {
        cout << "NIE\n";
    }
    return 0;
}