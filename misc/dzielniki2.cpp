#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    long N;
    cin >> N;
    vector<long> divisors;
    for (long i = 1; i * i <= N; i++) 
    {
        if (N % i == 0) 
        {
            divisors.emplace_back(i);
            if (i != N / i) divisors.emplace_back((N/i));
        }
    }
    sort(divisors.begin(), divisors.end());
    for (long& x : divisors) cout << x << "\n";
    return 0;
}   