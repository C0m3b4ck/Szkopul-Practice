#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long N = 0;
    cin >> N;
    long ciag[N];
    for (long i = 0; i < N; i++)
    {
        long tmp = 0;
        cin >> tmp;
        ciag[i] = tmp;
    }
    // compute
    vector<long> even_pos;
    vector<long> three_pos;
    for (long i = 0; i < N; i++)
    {
        if (ciag[i] % 3 == 0) {three_pos.emplace_back(i);}
        if (ciag[i] % 2 == 0) {even_pos.emplace_back(i);}
    }
    long seconds = 0;
    //cout << "sizes " << even_pos.size() << " " << three_pos.size() << "\n"; // debug
    if (even_pos.size() > three_pos.size())
    {
        for (long i = 0; i < three_pos.size(); i++)
        {
            ciag[(three_pos[i])] = ciag[(three_pos[i])] - 1;
            seconds++;
        }
    }
    else // if more divisable by 3 or equal, just do 2
    {
        //cout << "triggered\n"; // debug
        for (long i = 0; i < even_pos.size(); i++)
        {
            ciag[(even_pos[i])] = ciag[(even_pos[i])] - 1;
            seconds++;
        }
    }
    // output
    cout << seconds << "\n";
    for (long i = 0; i < N; i++)
    {
        cout << ciag[i] << " ";
    }
    cout << "\n";
    return 0;
}