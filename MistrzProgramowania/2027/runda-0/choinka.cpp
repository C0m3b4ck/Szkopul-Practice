#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string command = "";
    cin >> command;
    if (command == "decoder")
    {
        // count number of 'o' in the tree
        long long x = 0; // height
        cin >> x;
        string tree = "";
        for (long long i = 0; i < (x + 1); i++)
        {
            string tmp = "";
            cin >> tmp;
            tree = tree + tmp; 
        }
        x = 0; // reuse variable
        sort(tree.begin(), tree.end(), greater<char>()); // sort desc
        for (long long i = 1; i < (tree.size() + 1); i++)
        {
            if (tree[i] != 'o') {break;}
            x = x + 1;
        }
        cout << x << "\n"; // OUTPUT
    }
    else // if not "decoder" then assumed to be encoder
    {
        // make a tree with specified number of 'o's
        long long x = 0; // number of 'o's
        cin >> x;
        long long os = 0;
        // calculate how many lines will be needed
        long long lines = 1;
        long long tmp = 1;
        long long i = 1;
        while (tmp < x)
        {
            tmp = tmp + (i * 2);
            ++i;
            ++lines;
        }
        if (lines < 2) {lines = 2;} // minimal size check
        for (long long i = 0; i < lines; i++)
        {
            for (long long j = 0; j < (lines - (i + 1)); j++)
            {
                cout << " ";
            }
            for (long long j = 0; j < (1 + (i * 2)); j++)
            {
                if (os < x) {cout << "o"; ++os;}
                else {cout << "*";}
            }
            cout << "\n";
        }
        for (long long i = 0; i < (lines - 2); i++)
        {
            cout << " ";
        }
        cout << "| |\n";
    }
    return 0;
}