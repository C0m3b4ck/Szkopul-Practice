#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N;
    map<string, int> slowa_db;
    for (int i = 0; i < N; i++) // count each word
    {
        string tmp = "";
        cin >> tmp;
        slowa_db[tmp]++;
    }
    cin >> K;
    vector<string> commands(K);
    for (string& x : commands) cin >> x;
    for (int i = 0; i < K; i++)
    {
        if (slowa_db[(commands[i])] == 0) cout << "Kolego tutaj nie ma niczego!\n";
        else cout << commands[i] << " " << slowa_db[(commands[i])] << "\n";
    }

    return 0;
}