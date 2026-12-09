#include <iostream>
using namespace std;

int main()
{
    // input
    int N = 0;
    cin >> N;
    string game_log = "";
    cin >> game_log;
    int anton = 0;
    int danik = 0;
    for (int i = 0; i < game_log.size(); i++)
    {
        if (game_log[i] == 'A')
        {
            anton++;
        }
        else
        {
            danik++;
        }
    }
    // output
    if (anton > danik)
    {
        cout << "Anton\n";
    }
    else if (anton < danik)
    {
        cout << "Danik\n";
    }
    else
    {
        cout << "Friendship\n";
    }
    return 0;
}