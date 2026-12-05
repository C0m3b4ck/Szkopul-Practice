#include <iostream>
using namespace std;

int main()
{
	// input
	long long A = 0; long long B = 0; long long K = 0; // K is max box volume, A and B are the two tastes
	cin >> A >> B >> K;
	// compute
	long long boxes = 0;
	boxes = boxes + (A / K);
	if ((A % K) > 0 && A > 0) {boxes = boxes + 1;}
	boxes = boxes + (B / K);
	if ((B % K) > 0 && B > 0) {boxes = boxes + 1;}
	// output
	cout << boxes << "\n";
	return 0;
}
