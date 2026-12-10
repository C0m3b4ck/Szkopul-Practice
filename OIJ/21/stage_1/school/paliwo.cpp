#include <iostream>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0; long long L = 0; long long W = 0; // N is ammount of stops, L is max volume, W is ammount after which a warning is issued
    cin >> N >> L >> W;
    long long fuel_usage[N];
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        fuel_usage[i] = tmp;
    }
    // compute and output
    long long current_fuel = L; // starts with full
    for (long long i = 0; i < N; i++) // every section
    {
        current_fuel = current_fuel - fuel_usage[i];
        if (current_fuel < 0) // if ran out of fuel mid-way (0 and above is allowed)
        {
            cout << "NIE\n";
            cout << (i+1) << "\n"; // i+1 because humans count from 1
            break;
        }
        if (current_fuel <= W && i < (N - 1)) // warning triggered, Bajtek refuels (no refueling after last section)
        {
            current_fuel = L;
        }
        if (current_fuel >= 0 && i == (N - 1)) // he managed to drive by the last stop
        {
            cout << "TAK\n";
            cout << current_fuel << "\n";
        }
    }
    return 0;
}
