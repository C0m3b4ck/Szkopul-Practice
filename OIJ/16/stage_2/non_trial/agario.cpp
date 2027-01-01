#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int N = 0;
    long long bajtek = 2;
    cin >> N;
    vector<long long> players;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        players.emplace_back(tmp);
    }
    // compute
    sort(players.begin(), players.end());
    long long best_player = 0;
    best_player = *max_element(players.begin(), players.end());
    int bajtek_start = 0;
    int time = 0;
    if (players[0] >= bajtek) {cout << "NIE\n";} // if greater than Bajtek start value
    else
    {
        for (long long i = 0; i < (N - 1); i++) // replace with binary search if time is an issue
        {
            if (players[i] < bajtek && players[(i+1)] >= bajtek) // find largest one that Bajtek can eat
            {
                bajtek_start = i;
                bajtek = bajtek + players[i];
                cout << "i: " << i << " Bajtek ate " << players[i] << " and has a total of " << bajtek << "\n"; // debug
                time++;
                if (bajtek >= best_player)
                {
                    cout << time << "\n";
                    break;
                }
                //break;
            }
            else // debug case
            {
                cout << "."; // debug
            }
        }   
        /*for (long long i = bajtek_start; i < (N-1); i++)
        {
            bajtek = bajtek + players[i];
            cout << "i: " << i << " Bajtek ate " << players[i] << " and has a total of " << bajtek << "\n"; // debug
            time++;
            if (bajtek >= best_player)
            {
                cout << time << "\n";
                break;
            }
        }*/
    }
    return 0;
}