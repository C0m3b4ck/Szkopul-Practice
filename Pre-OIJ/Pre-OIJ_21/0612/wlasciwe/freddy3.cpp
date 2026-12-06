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
    pochodnie.emplace_back(-1); // for edgecase handling
    // compute
    sort(pochodnie.begin(), pochodnie.end(), greater<long long>());
    long long current_val = pochodnie[0];
    long long j = 0;
    for (long long i = 1; i < N; i++)
    {
        if (current_val != pochodnie[i])
        {
            if (pochodnie[i] != pochodnie[(i+1)])
            {
                current_val = pochodnie[i];
                j = i;
                break;
            }
        }
    }
    for (long long k = j; k < N; k++)
    {
        if (current_val != pochodnie[k])
        {
            if (pochodnie[k] != pochodnie[(k+1)])
            {
                current_val = pochodnie[k];
                break;
            }
        }
    }
    cout << current_val << "\n";
    return 0;
}