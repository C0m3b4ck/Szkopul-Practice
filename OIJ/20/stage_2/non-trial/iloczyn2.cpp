#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long N = 0;
    cin >> N;
    long numbers[N];
    for (long i = 0; i < N; i++)
    {
        long tmp;
        cin >> tmp;
        numbers[i] = tmp;
    }
    // compute
    //vector<long> twos; // make sure that such a num is not turned into 3
    //vector<long> threes; // make sure that such a num is not turned into 2
    //vector<long> sixes; // need to be removed
    vector<long> twos_pos;
    vector<long> threes_pos;
    vector<long> sixes_pos;
    long seconds = 0;
    for (long long i = 0; i < N; i++) // sort these numbers to get twos, sixes, threes
    {
        if (numbers[i] % 6 == 0) // if divisable by 6
        {
            //sixes.emplace_back(numbers[i]);
            sixes_pos.emplace_back(i);
        }
        else if (numbers[i] % 2 == 0 && numbers[i] % 3 != 0) // divisable by two only
        {
            //twos.emplace_back(numbers[i]);
            twos_pos.emplace_back(i);
        }
        else if (numbers[i] % 2 != 0 && numbers[i] % 3 == 0) // divisable by three only
        {
            //threes.emplace_back(numbers[i]);
            threes_pos.emplace_back(i);
        }
    }
    if (sixes_pos.size() > 0) // remove all sixes
    {
        for (long i = 0; i < sixes_pos.size(); i++)
        {
            numbers[(sixes_pos[i])] = --numbers[(sixes_pos[i])]; // replace six position in actual array
            seconds++;
        }
    }
    if (twos_pos.size() > 0 && threes_pos.size() > 0) // if both multiples of 2 and 3 are present, total is divisable by 6
    {
        long j = 0;
        if (twos_pos.size() > (2 *(threes_pos.size()))) // choose lesser, they cannot be at the same time but one can stay
        {
            j = threes_pos.size(); // removal of 3 takes 2 moves (9 -> 11, not 8 or 10)
            for (long i = 0; i < j; i++)
            {
                numbers[(threes_pos[i])] = numbers[(threes_pos[i])] - 2; // replace six position in actual array
                seconds = seconds + 2; 
            }
        } 
        else 
        {
            j = twos_pos.size();
            for (long i = 0; i < j; i++)
            {
                numbers[(twos_pos[i])] = --numbers[(twos_pos[i])]; // replace six position in actual array
                seconds++; 
            }
        }
    }
    // output - print ammount of seconds, then array
    cout << seconds << "\n";
    for (long i = 0; i < N; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << "\n";
    return 0;
}