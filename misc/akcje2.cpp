#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<int> stock_price(N);          // pre-allocate, no reallocation
    for (int& x : stock_price) cin >> x; // read straight in

    int min_price = stock_price[0], max_profit = 0;
    for (int i = 1; i < N; i++) 
    {
        max_profit = max(max_profit, stock_price[i] - min_price);
        min_price  = min(min_price, stock_price[i]);
    }   
    cout << max_profit << "\n";
    return 0;
}