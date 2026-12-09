#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// UNION FIND NEEDED

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0; long long M = 0; // subtract possible routes from N to get times flown
    cin >> N >> M;
    long long last_city = N;
    for (long long i = 0; i < M; i++)
    {
        long long tmp1 = 0; long long tmp2 = 0;
        cin >> tmp1 >> tmp2;
        if ((tmp1 + 1) == tmp2) {N = N - 1;} // if two following numbers (eg. 1,2) there is a connection - subtract 1 from N
        else if (tmp1 == last_city && tmp2 == 1) {N = N - 1;}  // if last city connected to 1 
    }
    cout << N << "\n";
    return 0;
}