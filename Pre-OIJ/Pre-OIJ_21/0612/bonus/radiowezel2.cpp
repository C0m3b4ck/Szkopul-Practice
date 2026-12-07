#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    // input
    long long N = 0;
    cin >> N;
    vector<pair<long long, bool>> events[N]; // second - is break (true/false)
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        if (tmp == 0)
        {
            events[i].second = true;
            long long tmp2 = 0;
            cin >> tmp2;
            events[i].first = tmp2;
        }
        else
        {
            events[i].first = tmp;
            events[i].second = false;
        }
    }

    return 0;
}
