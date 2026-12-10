#include <iostream>
using namespace std;

int main()
{
	// input
	short alpha = 0; short beta = 0; // triangle variables
	cin >> alpha >> beta;

	// calculate
	if ((alpha + beta) >= 180 || (alpha + beta) <= 0 || alpha == 0 || beta == 0) // if the two are greater than 180*, less than 0* or if one is 0
	{
		cout << "NIE\n";
	}
	else 
	{
		cout << "TAK\n";
		short third = 180 - (alpha + beta);
		// check which triangle it is
		if (alpha == 90 || beta == 90 || third == 90)
		{
			cout << "Prostokatny\n";
		}
		else if (alpha < 90 && beta < 90 && third < 90)
		{
			cout << "Ostrokatny\n";
		}
		else if (alpha > 90 || beta > 90 || third > 90)
		{
			cout << "Rozwartokatny\n";
		}
	}
	return 0;
}
