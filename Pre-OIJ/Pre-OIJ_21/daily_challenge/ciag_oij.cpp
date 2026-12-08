#include <iostream>
using namespace std;

int main()
{
    // input
    string input_str = "";
    cin >> input_str;
    string buffer_str = "";
    long long oij_counter = 0;
    // compute
    for (long long i = 0; i < (input_str.size() + 1); i++)
    {
        if (input_str[i] == 'o' || input_str[i] == 'i' || input_str[i] == 'j')
        {
            buffer_str.push_back(input_str[i]);
            if (buffer_str.size() >= 3)
            {
                if (buffer_str == "oij")
                {
                    oij_counter = oij_counter + 1;
                }
                buffer_str.clear();
            }
        }
    }
    // output
    if (oij_counter <= 0)
    {
        cout << "NIE\n";
    }
    else
    {
        cout << oij_counter << "\n";
    }
    return 0;
}
