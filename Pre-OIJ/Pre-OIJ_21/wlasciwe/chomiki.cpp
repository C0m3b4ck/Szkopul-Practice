#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    // input
    int N = 0;
    cin >> N;
    vector<int> digtime;
    vector<int> worktime;
    for (int i = 0; i < N; i++) // get digtime
    {
        int tmp = 0;
        cin >> tmp;
        digtime.emplace_back(tmp);
    }
    sort(digtime.begin(), digtime.end()); // ascending
    for (int i = 0; i < N; i++) // get worktime
    {
        int tmp = 0;
        cin >> tmp;
        worktime.emplace_back(tmp);
    }
    sort(worktime.begin(), worktime.end()); // ascending
    bool hamster_failed = false;
    for (int i = 0; i < N; i++) // check which hamster fails
    {
        if (digtime[i] > worktime[i])
        {
            cout << "NIE\n";
            hamster_failed = true;
            break;
        }
    }
    if (hamster_failed == false) {cout << "TAK\n";}
    return 0;
}