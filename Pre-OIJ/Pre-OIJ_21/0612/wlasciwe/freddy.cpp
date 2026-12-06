#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    // input
    long long N = 0; // CHECK IF LONG LONG MATTERS
    cin >> N;
    vector<long long> pochodnie;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        pochodnie.emplace_back(tmp);
    }
    // compute
    sort(pochodnie.begin(), pochodnie.end(), greater<long long>());
    /*for (long long i = 1; i < N; i++) // find two values that do not repeat (value 0 is max due to sorting)
    {
        if (pochodnie[i] != pochodnie[(i+1)] && pochodnie[i] != pochodnie[(i-1)]) // first value found
        {
            cout << pochodnie[i] << "\n";
            break;
        }
    }
    */
    long long counter = 0;
    while (counter < (N - 1))
    {
        counter = counter + 1;
        //cout << pochodnie[0] << " " << pochodnie[counter] << " " << pochodnie[(counter + 1)];
        if (counter == (N - 1)) // edgecase where 2nd number is last
        {
            cout << pochodnie[counter];
        }
        else if (pochodnie[counter] != pochodnie[0] && pochodnie[counter] != pochodnie[(counter - 1)] && pochodnie[counter] != pochodnie[(counter + 1)])
        {
            cout << pochodnie[counter] << "\n";
            break;
        }
    }
    return 0;
}