#include <iostream>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0;
    cin >> N;
    // compute and output
    long long line_width = N + (N - 1); // for 3 it is 2 dots + 3 hashes
    for (long long i = 0; i < N; i++) // each column
    {
        long long tmp = N - (i + 1);
        for (long long j = 0; j < tmp; j++)
        {
            cout << '.';
        }
        for (long long k = 0; k < N; k++)
        {
            cout << '#';
        }
        for (long long l = 0; l < (line_width - (tmp + N)); l++)
        {
            cout << '.';
        }
        cout << "\n";
    }

    return 0;
}
