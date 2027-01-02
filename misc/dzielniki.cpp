#include <iostream>
using namespace std;

int main()
{
    long N = 0;
    cin >> N;
    if (N == 1) cout << "1\n";
    else
    {
        if (N%2 == 0)
        {
            for (long i = 1; i < ((N/2)+1); i++)
            {
                if (N%i == 0) cout << i << "\n";
            }
        }
        else
        {
            for (long i = 1; i < ((N/2)+1); i = i + 2)
            {
                if (N%i == 0) cout << i << "\n";
            }  
        }
        cout << N << "\n"; 
    }
    return 0;
}