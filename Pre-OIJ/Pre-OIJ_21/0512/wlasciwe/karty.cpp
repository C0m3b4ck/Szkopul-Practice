#include <iostream>
using namespace std;

int main()
{
    // input
    long long N = 0;
    cin >> N;
    long long gora[10] = {0,0,0,0,0,0,0,0,0,0}; // left
    long long  dol[10] = {0,0,0,0,0,0,0,0,0,0}; // right
    for (long long i = 0; i < N; i++)
    {
        short tmp1 = 0; short tmp2 = 0;
        cin >> tmp1 >> tmp2;
        gora[tmp1] = gora[tmp1] + 1;
        dol[tmp2] = dol[tmp2] + 1;
    }
    // debug output
    /*
    for (long long i = 0; i < 10; i++)
    {
        cout << gora[i] << " ";
    }
    cout << "\n";
    for (long long i = 0; i < 10; i++)
    {
        cout << dol[i] << " ";
    }
    */
    // computation
    short kompletne[10] = {0,0,0,0,0,0,0,0,0,0};
    // find numbers that are on all cards
    bool to_end = true;
    for (short i = 0; i < 10; i++)
    {
        if (gora[i] + dol[i] >= N)
        {
            to_end = false;
            break;
        }
    }
    if (to_end == true)
    {
        cout << "NIE" << "\n";
    }
    else
    {
        cout << zamiany_min << "\n";
    }
    return 0;
}