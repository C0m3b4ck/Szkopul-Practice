#include <iostream>
using namespace std;

long long nwd(long long a, long long b)
{
    while (b != 0)
    {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long A, B, C;
    cin >> A >> B >> C;

    long long d = nwd(A, B);
    long long nww = (A / d) * B;

    cout << C / nww << "\n";

    return 0;
}