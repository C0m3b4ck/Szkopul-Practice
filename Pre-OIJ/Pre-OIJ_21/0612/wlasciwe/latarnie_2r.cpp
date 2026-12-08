#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0; long long R = 0;
    cin >> N >> R;
    R = 2 * R; // multiply for later use
    vector<long long> domy;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        domy.emplace_back(tmp);
    }
    // compute
    sort(domy.begin(), domy.end());
    long long latarnie = 0;
    long long previous_pos = -1;
    for (long long i = 0; i < N; i++)
    {
        if (previous_pos < domy[i])
        {
            previous_pos = domy[i] + R;
            latarnie = latarnie + 1;
            // cout << previous_pos << " " << domy[i] << "\n"; // debug
        }
    }
    cout << latarnie << "\n";

    return 0;
}
