#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int N, L, T;
    cin >> N >> L >> T;

    int A[500000];
    for (int i = 0; i < N; i++)
        cin >> A[i];

    sort(A, A + N);

    // max gap between consecutive candles (including wrap-around)
    int max_gap = A[0] + L - A[N - 1]; // wrap-around gap
    for (int i = 0; i < N - 1; i++)
        max_gap = max(max_gap, A[i + 1] - A[i]);

    if (L - max_gap <= T)
        cout << "TAK\n";
    else
        cout << "NIE\n";

    return 0;
}