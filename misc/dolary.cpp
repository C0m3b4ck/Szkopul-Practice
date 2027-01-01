#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int dolary = 0;
    cin >> dolary;
    for (int i = 0; i < dolary; i++) cout << "$";
    cout << "\n";
    return 0;
}