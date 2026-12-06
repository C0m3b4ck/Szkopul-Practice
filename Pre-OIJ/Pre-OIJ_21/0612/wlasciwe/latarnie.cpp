#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N = 0; int R = 0;
    cin >> N >> R;
    vector<int> domy;
    for (int i = 0; i < M; i++)
    {
        int tmp = 0;
        cin >> tmp;
        domy.emplace_back(tmp);
    }
    // computation
    sort(domy.begin(), domy.end());
    // checks directions between i, i+1 and i+2

    return 0;
}