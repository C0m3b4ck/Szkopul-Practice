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
    
    int minimum_price = 0; // cannot sort - prices need to be sequential
    int maximum_price = 0;
    int max_profit = 0;

    for (int i = 0; i < (N - 1); i++)
    {
        // window-esq
        minimum_price = stock_price[i];
        maximum_price = *max_element(stock_price.begin(), stock_price.end());
        if ((maximum_price - minimum_price) > max_profit) max_profit = (maximum_price - minimum_price);
        stock_price[i] = 0; // way of removal
    }
    cout << max_profit << "\n";
    return 0;
}