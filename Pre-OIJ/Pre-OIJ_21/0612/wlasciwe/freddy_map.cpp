#include <iostream>
#include <algorithm>
#include <map>
using namespace std;

int main()
{
    // input
    long long N = 0;
    cin >> N;
    map<long long, long long, greater<>> pochodnie;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        pochodnie[tmp]++; // increase torch number
    }
    // compute
    bool freddy = false;
    for (const auto& [key, value] : pochodnie)
    {
        if (value == 1)
        {
            if (freddy == true)
            {cout << key << "\n"; break;}
            else
            {freddy = true;}
        }
    }
    cout << "\n";

    return 0;
}
