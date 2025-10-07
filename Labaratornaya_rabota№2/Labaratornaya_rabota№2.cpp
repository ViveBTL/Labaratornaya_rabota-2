#include <iostream>
using namespace std;

extern void task1();
extern void task2();
extern void task3();
extern void task4();



int main() {
	cout << "Enter task number: ";
	int x;
	cin >> x;
	if (x == 1)
		task1();
	else if (x == 2)
		task2();
	else if (x == 3)
		task3();
	else if (x == 4)
		task4();
	return 0;
}