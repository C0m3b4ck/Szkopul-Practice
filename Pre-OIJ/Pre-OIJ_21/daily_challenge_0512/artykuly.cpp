#include <iostream>
using namespace std;

int main()
{
    // input
    int N = 0;
    cin >> N;
    // compute and output
    string alphabet = " abcdefghijklmnopqrstuvwxyz"; // z is 26th
                    // 012345678901234567890123456  
    for (int i = 0; i < (N / 26); i++)
    {
        cout << "z";
    }
    cout << alphabet[(N % 26)] << "\n";
    return 0;
}