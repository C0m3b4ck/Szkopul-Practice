#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N = 0;
    cin >> N;
    long long speak_times[N];
    long long speaking_end = 0;
    long long element = 0;
    for (int i = 0; i < N; i++)
    {
        long long A = 0;
        cin >> A;
        speak_times[i] = A;
    }
    for (int i = 0; i < N; i++)
    {
        long long B = 0;
        cin >> B;
        if (B > speaking_end) {speaking_end = B; element = i;} // max speaking time needed
    }
    // COMPUTE - assume all as from 0 to last, then add ones after last (like in 2,3,1)
    // add prefix sums FOR FASTER TIME
    speaking_end = speaking_end + speak_times[element];
    element = element + 1; // adjust for humans counting from 1
    for (int i = 0; i < N; i++) // for every speaker
    {
        long long current_speak_time = speaking_end;
        // from element (position of max value) to end of array
        for (int j = element; j < N; j++)
        {
            current_speak_time = current_speak_time + speak_times[j];
        }
        element = element - 1; // simulate max element's position moving
        if (element <= 0) {element = N;} // second element edgecase

        cout << current_speak_time << " "; 
    }
    cout << "\n";
    return 0;
}