#include <iostream>
void task3() {
	short N, i;
	for (i = 1; i < 10; i++)
		std::cout << i << " x 7 = " << i * 7 << "\n";
	std::cin >> N;
	for (i = 1; i < 10; i++)
		std::cout << i << " x " << N << " = " << i * N << "\n";
}