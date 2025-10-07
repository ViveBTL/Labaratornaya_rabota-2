#include <iostream>
void task2() {
	using a = unsigned char;
	std::pair<a, a> positionA;
	std::pair<a, a> positionB;
	std::cin >> positionA.first >> positionA.second >> positionB.first >> positionB.second;
	std::cout << "1. ";   //Для ладьи (positionA.first & positionB.first - ось абсцисс в нашей системе координат, второй член пары соответственно ось ординат)
	if (positionA.first == positionB.first || positionA.second == positionB.second)
		std::cout << "Rook beats the figure B\n";
	else
		std::cout << "Rook doesn't beat the figure B\n";

	std::cout << "2. ";    //Для слона (чтобы слон угрожал фигуре в точке В, нужно чтобы фигура В распологалась по диагонали от фигуры А, 
	//=> нужно, чтобы ордината точки В отличалась на то же значение от ординаты точки А, что и абсцисса точки В отличается от абсциссы точки А)
	if (abs(positionA.first - positionB.first) == abs(positionA.second - positionB.second))
		std::cout << "Bishop beats the figure B\n";
	else
		std::cout << "Bishop doesn't beat the figure B\n";

	std::cout << "3. ";    //Для короля (отличие на 1 по абсциссе и по ординате или отличие на 1 по ординате и 0 по абсциссе или отличие на 1 по абсциссе и 0 по ординате)
	if (abs(positionA.first - positionB.first) == 1 && abs(positionA.second - positionB.second) == 1 || abs(positionA.first - positionB.first) == 1 && positionA.second - positionB.second == 0 || abs(positionA.second - positionB.second) == 1 && positionA.first - positionB.first == 0)
		std::cout << "King beats the figure B\n";
	else
		std::cout << "King doesn't beat the figure B\n";

	std::cout << "4. "; //Ферзь. условие для слона + условие для ладьи = условие для ферзя
	if (positionA.first == positionB.first || positionA.second == positionB.second || abs(positionA.first - positionB.first) == abs(positionA.second - positionB.second))
		std::cout << "Queen beats the figure B\n";
	else
		std::cout << "Queen doesn't beat the figure B\n";

	std::cout << "5.1 "; /* Пешка при обычном ходе, если пешка находится в начальном положении, при котором ордината равна двойке, то она может сходить на две клетки вперед
	=> ордината поля В должна отличаться на +2 от ординаты нашей пешки, при условии равенства их абсцисс => ордината А = 2, ордината В = 4, абсцисса А = абсцисса В
	 если пешка в произвольном положении, то условие выглядит так: абсцисса А = абсцисса В && ордината B - ордината A == +1
	 пешка не может находится в первой строке
	*/
	if (positionA.second == '2' && positionB.second == '4' && positionA.first == positionB.first || positionB.second - positionA.second == 1 && positionA.first == positionB.first && positionA.second != '1')
		std::cout << "Pawn can step on B point\n";
	else
		std::cout << "Pawn cant step on B point\n";

	std::cout << "5.2 ";
	if (positionB.second - positionA.second == 1 && abs(positionA.first - positionB.first) == 1 && positionA.second != '1')
		std::cout << "Pawn beats B point";
	else
		std::cout << "Pawn cant beat B point";
}
