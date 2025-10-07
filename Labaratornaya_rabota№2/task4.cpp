#include <iostream>
void task4() {
	int n = 8;
	for (short i = 9; i <= 15; i++)
		n *= i;
	std::cout << "1. " << n << "\n";

	long long a;
	std::cin >> a;
	for (short i = a + 1; i <= 20; i++)
		a *= i;
	std::cout << "2. " << a << "\n";

	long long b, sum = 1;
	std::cin >> b;
	for (short i = 2; i <= b; i++)
		sum *= i;
	std::cout << "3. " << sum << "\n";

	long long c, d;
	std::cin >> c >> d;
	if (c == d)
		std::cout << "4. " << c;
	else {
		for (short i = c + 1; i <= d; i++)
			c *= i;
		std::cout << "4. " << c;
	}
}