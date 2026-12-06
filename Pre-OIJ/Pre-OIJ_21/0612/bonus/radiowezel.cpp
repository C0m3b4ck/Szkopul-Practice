#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0;
    vector<long long> utwory;
    vector<long long> prerwy;
    cin >> N;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        if (tmp != 0) {utwory.emplace_back(tmp);}
        else 
        {
            long long tmp1 = 0;
            cin >> tmp1;
            przerwy.emplace_back(tmp1);
        }
    }
    // compute
    sort(utwory.begin(), utwory.end()); // sort bc longest are preferred
    for (long long i = 0; i < przerwy.size(); i++) // for every break
    {
        for (long long j = 0; j < utwory.size(); j++) // check which can fill break
        {

        }
    }
    return 0;
}