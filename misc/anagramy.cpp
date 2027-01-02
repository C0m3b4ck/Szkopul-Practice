#include <iostream>
#include <map>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string k, l;
    cin >> k;
    cin >> l;
    map<char, short> k_map;
    map<char, short> l_map;
    for (short i = 0; i < k.size(); i++) k_map[(k[i])]++;
    for (short i = 0; i < l.size(); i++) l_map[(l[i])]++;
    string alphabet = "qwertyuiopasdfghjklzxcvbnm";
    for (char& x : alphabet)
    {
        if (k_map[x] != l_map[x])
        {
            cout << "NIE\n";
            return 0;
        }
    }
    cout << "TAK\n";
    return 0;
}