#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<long long> a(N);
    for (int i = 0; i < N; i++) cin >> a[i];

    sort(a.begin(), a.end());
    long long mass = 2;
    long long target = a[N - 1];  // musimy osiągnąć >= tego

    if (mass >= target) { cout << "0\n"; return 0; }

    // pq = "dostępne ofiary" (te mniejsze niż nasza masa)
    priority_queue<long long> pq;
    int i = 0;

    // Wypełnij kolejkę wszystkim, co możesz zjeść na start
    while (i < N && a[i] < mass) pq.push(a[i++]);

    if (pq.empty()) { cout << "NIE\n"; return 0; }

    int t = 0;
    while (mass < target) {
        mass += pq.top(); pq.pop();  // zjedz największą dostępną
        t++;

        // Po zjedzeniu masz więcej masy - nowe ofiary stają się dostępne
        while (i < N && a[i] < mass) pq.push(a[i++]);

        if (pq.empty()) { cout << "NIE\n"; return 0; }
    }

    cout << t << "\n";
}   