#include <iostream>
#include <map>
using namespace std;

int main()
{
    short n,m;
    cin >> n >> m;
    string top, bottom;
    cin >> top;
    cin >> bottom;
    map<char, short> letter_map;  // make map with top letters
    for (short i = 0; i < n; i++)
    {
        letter_map[(top[i])]++;
    }
    for (short i = 0; i < m; i++) // decrement letters which are found in bottom string
    {
        letter_map[(bottom[i])]--;
    }
    if (letter_map['s'] == 1 && letter_map['i'] == 1 && letter_map['x'] == 1) // not too few or too many
    {
        string cut_alphabet = "abcdefghjklmnoprtuvwyz"; // skipped 'i' 's' 'x'
        for (short i = 0; i < cut_alphabet.size(); i++) // check if any other letters are present
        {
            if (letter_map[(cut_alphabet[i])] > 0 || letter_map[(cut_alphabet[i])] < 0) // found other letter
            {
                cout << "NIE\n";
                return 0;
                break;
            }
        }
        cout << "TAK\n";
    }
    else
    {
        cout << "NIE\n";
    }
    return 0;
}