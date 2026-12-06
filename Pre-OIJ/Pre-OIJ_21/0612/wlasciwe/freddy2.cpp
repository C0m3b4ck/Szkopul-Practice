#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0;
    cin >> N;
    vector<long long> pochodnie;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        pochodnie.emplace_back(tmp);
    }
    // compute
    sort(pochodnie.begin(), pochodnie.end(), greater<long long>());
    /*for (long long i = 0; i < N; i++) // debug print
    {
        cout << pochodnie[i] << " ";
    }*/
    long long check_val = pochodnie[0];
    long long j = 0;
    for (long long i = 1; i < N; i++)
    {
        j = i;
        if (pochodnie[i] != check_val)
        {
            check_val = pochodnie[i];
            if (i == (N - 1)) {cout << check_val << "\n";}
            break;
        }
    }
    for (long long k = j; k < N; k++)
    {
        if (pochodnie[k] != check_val)
        {
            cout << pochodnie[k] << "\n";
            break;
        }
    }
    return 0;
}