#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0; long long R = 0;
    cin >> N >> R;
    vector<long long> domy;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        domy.emplace_back(tmp);
    }
    // computation
    sort(domy.begin(), domy.end());
    long long latarnie = 1;
    vector<long long> distances;
    for (long long i = 0; i < (N - 1); i++)
    {
        long long distance = abs(domy[i] - domy[(i+1)]); // checks directions between i, i+1 and i+2
        distances.emplace_back(distance);
        //cout << "Distance: " << distance << "\n"; // debug
        /*if (distance > 0) // not on the same position
        {
            if ((distance/2) <= R)
            {
                long long center = abs(domy[i] - domy[(i+1)]); // get center
                latarnie = latarnie + 1;
                i = i + ;
                cout << "one " << domy[i] << " " << center << " " << domy[(i+1)] << " " << distance << "\n"; // debug
            }
            else
            {
                latarnie = latarnie + 2;
                cout << "2\n"; // debug
            }
        }*/
    }
    /*for (long long i = 0; i < (N - 1); i++) // debug print
    {
        cout << distances[i] << " ";
    }*/
    for (long long i = 0; i < (N - 1); i++)
    {
        if (distances[i] > R)
        {
            latarnie = latarnie + 1;
        }
    }
    cout << latarnie << "\n";

    return 0;
}