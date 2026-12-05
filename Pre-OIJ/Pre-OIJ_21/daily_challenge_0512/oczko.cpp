#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    // input
    short N = 0;
    cin >> N;
    vector<string> card_decks;
    for (short i = 0; i < N; i++)
    {
        string tmp = "";
        cin >> tmp;
        card_decks.emplace_back(tmp);
    }
    // computation
    for (short i = 0; i < N; i++) // sort all (descending so that A is at the end)
    {
        string to_sort = card_decks[i];
        sort(to_sort.begin(), to_sort.end(), greater<char>());
        card_decks[i] = to_sort;
    }
    vector<short> scores;
    for (short i = 0; i < N; i++) // for every deck
    {
        short player_score = 0;
        short potential_add_min = 0; // ace adding +1
        short potential_add_max = 0; // ace adding +11
        bool has_lost = false;
        string current_deck = card_decks[i];
        for (short j = 0; j < current_deck.size(); j++) // check every char
        {
            if ((current_deck[j] - '0') > 1 && < 10)
            {
                player_score = player_score + (current_deck[j] - '0');
            }
            else if (current_deck[j] == 'T' || current_deck[j] == 'J' || current_deck[j] == 'Q' || current_deck[j] == 'K')
            {
                player_score = player_score + 10;
            }
            else if (current_deck[j] == 'A') // ace - add to min and max potential addition
            {
                potential_add_min = potential_add_min + 1;
                potential_add_max = potential_add_max + 11;
            }
        }
        if (potential_add_min > 0 && potential_add_max > 0) // if there were aces
        {
            // decide how much to add in order to not go above 21
            if ((player_score + potential_add_min) == 21) // minimum allows player to achieve max score
            {
                player_score = 21;
            }
            else if ((player_score + potential_add_max) == 21) // maximum allows player to achieve max score
            {
                player_score = 21;
            }
            else if ((player_score + potential_add_max) > 21) // maximum goes above 21 
            {
                short how_many_aces = potential_add_max / 11;
                // iterate on how many aces can be 11 and how many can be 1
            }
            else if ((player_score + potential_add_min) > 21) // if minimum goes above 21, player lost
            {
                has_lost = true;
            }
        }
        // add player score to vector
        scores.emplace_back(player_score);
    }

    return 0;
}