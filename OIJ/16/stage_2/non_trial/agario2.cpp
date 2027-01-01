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
    int t = 0;
    if (players[0] >= bajtek) {cout << "NIE\n";} // if greater than Bajtek start value
    else if (bajtek >= best_player) {cout << "0\n";} // if Bajtek is already the best
    else
    {
        for (long long i = 0; i < N; i++) // sliding window
        {
            bajtek = bajtek + players[i];
            t++;
            if (bajtek > best_player) // check if window can be smaller
            {
                for (long long j = 0; j < i; j++)
                {
                    if (players[(j+1)] >= 2) {break;} // he couldn't have gotten them in the beginning
                    bajtek = bajtek - players[j];
                    t--;
                    if (bajtek <= best_player) {break;}
                }
                break;
            }
        }
        cout << t << "\n"; 
    }
    return 0;
}