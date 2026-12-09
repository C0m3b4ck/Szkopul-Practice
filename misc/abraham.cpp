#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0; long long M = 0;
    cin >> N >> M;
    vector<long long> kolka;
    vector<long long> prowadzacy;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        kolka.emplace_back(tmp);
    }
    for (long long i = 0; i < M; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        prowadzacy.emplace_back(tmp);
    }
    // compute
    sort(kolka.begin(), kolka.end());
    sort(prowadzacy.begin(), prowadzacy.end());
    long long classes_solved = 0;
    long long suma_roznic = 0;
    for (long long i = 0; i < N; i++) // for each class
    {
        for (long long j = 0; j < prowadzacy.size(); j++)
        {
            if (kolka[i] >= prowadzacy[0]) {prowadzacy.erase(prowadzacy.begin());} // since both sorted, clear out teachers with lower skill than current
            else 
            {
                classes_solved = classes_solved + 1; 
                suma_roznic = suma_roznic + (prowadzacy[0] - kolka[i]);
                prowadzacy.erase(prowadzacy.begin()); // remove since one teacher can only teach 1 class
                break;
            }
        }
    }
    // output
    if (classes_solved >= N)
    {
        cout << "TAK\n";
        cout << suma_roznic << "\n";
    }
    else
    {
        cout << "NIE\n";
        cout << N - classes_solved << "\n";
    }

    return 0;
}