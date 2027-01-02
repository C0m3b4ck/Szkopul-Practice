#include <iostream>
using namespace std;

bool is_rising_falling(const short a[6]) {
    // k=2: a<b and c>d>e>f
    if (a[0]<a[1] && a[2]>a[3] && a[3]>a[4] && a[4]>a[5]) return true;
    // k=3: a<b<c and d>e>f
    if (a[0]<a[1] && a[1]<a[2] && a[3]>a[4] && a[4]>a[5]) return true;
    // k=4: a<b<c<d and e>f
    if (a[0]<a[1] && a[1]<a[2] && a[2]<a[3] && a[4]>a[5]) return true;
    return false;
}   

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    short N = 0;
    short ile = 0;
    cin >> N;
    string cyfry_raw;
    cin >> cyfry_raw;
    short cyfry[N];
    for (short i = 0; i < N; i++) // make array of actual digits for ease of use
    {
        cyfry[i] = cyfry_raw[i] - '0';
    }
    for (short i = 0; i < N - 5; i++) {
        short w[6];
        for (short j = 0; j < 6; j++) w[j] = cyfry[i + j]; if (is_rising_falling(w)) ile++;
    }   
    cout << ile << "\n";
    return 0;
}