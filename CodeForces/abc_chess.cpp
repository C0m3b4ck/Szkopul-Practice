#include <iostream>
using namespace std;

int main()
{
    // input - 8 lines of 8 chars
    string raw_full_str = "";
    for (short i = 0; i < 8; i++)
    {
        string tmp = "";
        cin >> tmp;
        raw_full_str = raw_full_str + tmp;
    }
    // compute
    string clean_string = ""; // no full stops
    for (short i = 0; i < raw_full_str.size(); i++)
    {
        if (raw_full_str[i] != '.')
        {
            clean_string = clean_string + raw_full_str[i];
        }
    }
    short white = 0;
    short black = 0;
    for (short i = 0; i < clean_string.size(); i++) // process clean string
    {
        if (clean_string[i] == 'P' || clean_string[i] == 'p') // pawns
        {
            if (clean_string[i] == 'P') // white
            {
                white = white + 1;
            }
            else
            {
                black = black + 1;
            }
        }
        if (clean_string[i] == 'B' || clean_string[i] == 'b' || clean_string[i] == 'N' || clean_string[i] == 'n') // bishops and knights
        {
            if (clean_string[i] == 'B' || clean_string[i] == 'N') // white
            {
                white = white + 3;
            }
            else
            {
                black = black + 3;
            }
        }
        if (clean_string[i] == 'R' || clean_string[i] == 'r') // rooks
        {
            if (clean_string[i] == 'R') // white
            {
                white = white + 5;
            }
            else
            {
                black = black + 5;
            }
        }
        if (clean_string[i] == 'Q' || clean_string[i] == 'q') // queens (kings are worth 0)
        {
            if (clean_string[i] == 'Q') // white
            {
                white = white + 9;
            }
            else
            {
                black = black + 9;
            }
        }
    }
    // output
    if (white == black)
    {
        cout << "Draw\n";
    }
    else if (white > black)
    {
        cout << "White\n";
    }
    else if (white < black)
    {
        cout << "Black\n";
    }
    return 0;
}