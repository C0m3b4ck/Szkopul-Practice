#include <iostream>
using namespace std;

int main()
{
    // input
    short N = 0; short M = 0; // height and width
    cin >> N >> M;
    char display_buffer[(N * M)] = {};
    short heights[M] = {};
    for (int i = 0; i < M; i++) // populate user commands (2nd line)
    {
        short tmp = 0; 
        cin >> tmp;
        heights[i] = tmp;
    }

    // calculation and output
    for (int i = N; i > 0; i--)
    {
        for (int j = 0; j < M; j++)
        {
            if (heights[j] >= i) {cout << '#';} // if height (max) is equal to or greater than current height
            else {cout << '.';}
        }
        cout << "\n";
    }
    

    return 0;
}