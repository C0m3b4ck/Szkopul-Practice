#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0;
    cin >> N;
    for (long long i = 2; i < N; i++)
    {
        if (N % i != 0)
        {
            cout << i << " ";
            break;
        }
    }
    cout << (--N) << "\n";
    return 0;
}