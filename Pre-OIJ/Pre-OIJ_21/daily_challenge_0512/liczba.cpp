#include <iostream>
#include <array>
#include <algorithm>
using namespace std;

int main()
{
    // input
    array<short, 3> num_list{0,0,0};
    for (short i = 0; i < 3; i++)
    {
        short tmp = 0;
        cin >> tmp;
        num_list[i] = tmp;
    }
    // compute
    sort(num_list.begin(), num_list.end()); // sort in ascending order (largest one at the end etc)
    if (num_list[0] == 0 && num_list[1] != 0) // make sure no heading zeros (if three 0s then fine)
    {
        short tmp = 0;
        tmp = num_list[1];
        num_list[0] = tmp;
        num_list[1] = 0;
    }
    else if (num_list[0] == 0 && num_list[1] == 0)
    {
        short tmp = 0;
        tmp = num_list[2];
        num_list[0] = tmp;
        num_list[2] = 0;
    }
    // output
    for (short i = 0; i < 3; i++)
    {
        cout << num_list[i];
    }
    return 0;
}