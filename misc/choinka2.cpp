#include <iostream>
using namespace std;

short najdluzsze = 0;

void rysuj_choinke(short i_arg)
{
    for (short j = 0; j < (najdluzsze / 2) - i_arg; j++) cout << " ";
    for (short j = 0; j < (1 + i_arg*2); j++) cout << "*";
    cout << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    short N = 0;
    cin >> N;
    najdluzsze = 1 + (N * 2);
    for (short i = 0; i < N; i++) rysuj_choinke(i);
    for (short i = 0; i < (N+1); i++) rysuj_choinke(i);
    
    return 0;
}