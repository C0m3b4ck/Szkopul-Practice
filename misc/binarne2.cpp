#include <iostream>
#include <vector>
using namespace std;

int main()
{
    short N = 0; short minimum_dwa = 0;
    cin >> N;
    vector<string> binarne(N);
    for (string& x : binarne) cin >> x;
    for (string& x : binarne)
    {
        char current = x[0];
        short sektory = 1;
        for (short i = 1; i < x.size(); i++)
        {
            if ((x[i] == '1' && current == '0') || (x[i] == '0' && current == '1'))
            {
                sektory++;
                current = x[i];
            }
        }
        if (sektory <= 2) {minimum_dwa++;} 
    }
    cout << minimum_dwa << "\n";

    return 0;
}