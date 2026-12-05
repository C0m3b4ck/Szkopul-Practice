#include <iostream>
using namespace std;

int main()
{
    // input
    long long A = 0; long long B = 0; long long C = 0;
    cin >> A >> B >> C;
    // computation
    long long nww = 0;
    long long nwd = 0;
    long long max_sec = 0;
    // calculate NWW, which is (a * b) / NWD(a,b)
    if (A > 1 && B > 1)
    {
        for (long long i = 2; i < A; i++)
        {
            if ((A % i) > 0 || (B % i) > 0)
            {
                nwd = i - 1;
                break;
            }
        }
        nww = (A * B) / nwd; 
    }
    else if (A == 1 || B == 1) // 1 edgecase
    {
        nww = 1; nwd = 1; max_sec = 1; // one up because iteration starts from 1
    }
    if (A > 0 && B > 0)
    {
        for (long long i = 1; i < C; i++) // iterate by nwd until reaches C
        {
            if ((i * nww) <= C)
            {
                max_sec = max_sec + 1;
            }
            else
            {
                break;
            }
        }
    }
    cout << max_sec << "\n";
    return 0;
}