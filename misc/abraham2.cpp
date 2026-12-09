#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() // INSTEAD OF ERASING (INEFFICIENT .erase() function), just skip non-qualifying elements
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<long long> kolka(N), prowadzacy(M);
    for (int i = 0; i < N; i++) cin >> kolka[i];
    for (int i = 0; i < M; i++) cin >> prowadzacy[i];

    sort(kolka.begin(), kolka.end());
    sort(prowadzacy.begin(), prowadzacy.end());

    long long suma_roznic = 0;
    int matched = 0;
    int j = 0; // wskaźnik na prowadzacych

    for (int i = 0; i < N; i++)
    {
        // Przeskocz wszystkich prowadzących, którzy są za słabi
        while (j < M && prowadzacy[j] <= kolka[i])
            j++;

        if (j < M)
        {
            suma_roznic += (prowadzacy[j] - kolka[i]);
            matched++;
            j++;
        }
        else
        {
            break; // nie ma już wystarczająco dobrych prowadzących
        }
    }

    if (matched == N)
    {
        cout << "TAK\n" << suma_roznic << "\n";
    }
    else
    {
        cout << "NIE\n" << (N - matched) << "\n";
    }

    return 0;
}   