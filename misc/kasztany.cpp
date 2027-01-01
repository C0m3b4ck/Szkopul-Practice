#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int d = 0;
    cin >> d;
    for (int i = 0; i < d; i++)
    {
        int tmp = 0;
        cin >> tmp;
        int kasztany = 0;
        for (int j = 0; j < tmp; j++)
        {
            int tmp2 = 0;
            cin >> tmp2;
            kasztany = kasztany + tmp2;
        }
        cout << kasztany << "\n";
    }
    return 0;
}