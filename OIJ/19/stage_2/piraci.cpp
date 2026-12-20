#include <iostream>
using namespace std;

int main()
{
    // input
    string input_str = "";
    cin >> input_str;
    // compute
    long long X = 0; // + is right, - is left
    long long Y = 0; // + is up, - is down
    for (long long i = 0; i < input_str.size(); i++)
    {
        if (input_str[i] == 'G')
        {
            Y++;
        }
        else if (input_str[i] == 'D')
        {
            Y--;
        }
        else if (input_str[i] == 'P')
        {
            X++;
        }
        else if (input_str[i] == 'L')
        {
            X--;
        }
    }
    // coutput
    if (X > 0) // go left (was right)
    {
        for (long long i = 0; i < X; i++)
        {
            cout << "L";
        }
    }
    else // go right (was left)
    {
        X = X * (-1);
        for (long long i = 0; i < X; i++)
        {
            cout << "P";
        }
    }
    if (Y > 0) // go down (was up)
    {
        for (long long i = 0; i < Y; i++)
        {
            cout << "D";
        }
    }
    else // go up (was down)
    {
        Y = Y * (-1);
        for (long long i = 0; i < Y; i++)
        {
            cout << "G";
        }
    }
    cout << "\n";
    return 0;
}