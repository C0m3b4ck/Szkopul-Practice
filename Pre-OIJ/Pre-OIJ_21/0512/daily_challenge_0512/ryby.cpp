#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long double N = 0; long double M = 0; long long K = 0; // K - number of tries, N - money, M - mass owned
    cin >> N >> M >> K;
    // compute
    for (long long i = 0; i < K; i++)
    {
        if (N <= (M * 2))
        {
            M = (M*2) - N;
            M = M / 2;
            M = M + N;
            //cout << N << " " << M << "\n"; // debug
        }
        else if (N > (M*2))
        {
            M = M * 2;
            N = N - (M);
            //cout << "2 " << N << " " << M << "\n"; // debug
        }
        if (N == 0) {break;} // break if no money
    }
    // output
    cout << fixed << setprecision(1) << M << "\n";
    return 0;
}