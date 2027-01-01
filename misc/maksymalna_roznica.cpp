#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N = 0;
    cin >> N;
    vector<int> liczby(N);
    for (int& x : liczby) cin >> x;
    cout << (*max_element(liczby.begin(), liczby.end()) - *min_element(liczby.begin(), liczby.end())) << "\n";
    return 0;
}