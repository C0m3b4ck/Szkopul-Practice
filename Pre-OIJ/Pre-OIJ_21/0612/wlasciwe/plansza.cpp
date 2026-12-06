#include <iostream>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long A = 0; long long B = 0; long long C = 0; long long D = 0;
    cin >> A >> B >> C >> D;
    /*if (A == C && C == 0 || B == D && D == 0) // handle 0 edgecase
    {
        cout << "z" << "0\n";
    }
    */
    //else
    //{
        long long bok1 = abs(A - C);
        long long bok2 = abs(B - D);
        long long pole = bok1 * bok2;
        cout << pole << "\n";
    //}
    return 0;
}