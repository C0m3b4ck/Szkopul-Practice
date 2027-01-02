#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N = 0;
    cin >> N;
    vector<int> first;
    vector<int> second;
    first.reserve(N / 2 + 1);
    second.reserve(N / 2);   
    for (int i = 1; i < (N+1); i++)
    {
        int tmp = 0;
        cin >> tmp;
        if (i%2 == 0) second.emplace_back(tmp);
        else first.emplace_back(tmp);
    }
    for (int& x : first) cout << x << " ";
    cout << "\n";
    for (int& x : second) cout << x << " ";
    cout << "\n";
    return 0;
}