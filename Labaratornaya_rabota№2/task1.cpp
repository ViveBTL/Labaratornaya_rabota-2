#include <iostream>
using namespace std;


void task1() {
	int X, Y, Z;
	cin >> X >> Y >> Z;
	cout << "1. ";
	if (X % 2 != 0 && Y % 2 != 0)
		cout << "condition is true\n";
	else cout << "condition is false\n";

	cout << "2. ";
	if (X > 20 && Y < 20 || X < 20 && Y > 20)
		cout << "condition is true\n";
	else cout << "condition is false\n";

	cout << "3. ";
	if (X == 0 || Y == 0)
		cout << "condition is true\n";
	else cout << "condition is false\n";

	cout << "4. ";
	if (X < 0 && Y < 0 && Z < 0)
		cout << "condition is true\n";
	else cout << "condition is false\n";

	cout << "5. ";
	if (X % 5 == 0 && Y % 5 != 0 && Z % 5 != 0 || X % 5 != 0 && Y % 5 == 0 && Z % 5 != 0 || X % 5 != 0 && Y % 5 != 0 && Z % 5 == 0)
		cout << "condition is true\n";
	else cout << "condition is false\n";

	cout << "6. ";
	if (X > 100 || Y > 100 || Z > 100)
		cout << "condition is true\n";
	else cout << "condition is false\n";
	
}
