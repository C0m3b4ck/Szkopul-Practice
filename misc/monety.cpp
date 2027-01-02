#include <iostream>
using namespace std;

int main()
{
    int N = 0; int awers = 0; int rewers = 0;
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        int tmp = 0;
        cin >> tmp;
        if (tmp == 1) rewers++;
        else awers++;
    }
    if (awers > rewers) cout << rewers << "\n";
    else cout << awers << "\n";
    return 0;
}