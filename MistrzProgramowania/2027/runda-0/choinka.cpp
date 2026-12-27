#include <iostream>
using namespace std;

int main()
{
    // ios_base::sync_with_stdio(false);
    // cin.tie(nullptr);
    string command = "";
    cin >> command;
    if (command == "decoder")
    {
        // count number of 'o' in the tree
        long long x = 0;
        cin >> x;
        string tree = "";
        for (long long i = 0; i < x; ++i)
        {
            string tmp = "";
            cin >> tmp;
            tree = tree + tmp; 
        }
        cout << tree << "\n"; // DEBUG
    }
    else // if not "decoder" then assumed to be encoder
    {

    }
    return 0;
}