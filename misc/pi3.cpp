#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    short N = 0;
    short ile = 0;
    cin >> N;
    string cyfry_raw;
    cin >> cyfry_raw;
    short cyfry[N];
    for (short i = 0; i < N; i++) // make array of actual digits for ease of use
    {
        cyfry[i] = cyfry_raw[i] - '0';
    }
    for (short i = 0; i < (N-6); i++) // window
    {
        bool is_rising = true;
        for (short j = i; j < (i+5); j++)
        {
            if (is_rising == true && cyfry[(j+1)] < cyfry[j]) is_rising = false; 
            else if (is_rising == false && cyfry[(j+1)] > cyfry[j]) break; // break if there is a rise during "descent phase"
            if (j == ((i+5) - 1)) 
            {
                ile++;
                //for (short k = i; k < (i+6); k++) cout << cyfry[k]; // debug
                //cout << "\n"; // debug
            } 
        }
    }
    cout << ile << "\n";
    return 0;
}