#include <iostream>
#include <Windows.h>
#include <conio.h>
#include "Header.h"
//нужно добавить красок
int helper() {
	system("cls");

	std::cout << "ПРАВИЛА\n" << std::endl;
	std::cout << "Главной целью игры является провести персонажа(xD) к выходу из лабиринта, до истечения таймера\n" << std::endl;
	std::cout << "УПРАВЛЕНИЕ\n" << std::endl;
	std::cout << "[W] - шаг вверх   [A] - шаг влево   [S] - шаг вниз   [D] - шаг вправо" << std::endl;
	std::cout << "[SPACE] - пауза\n" << std::endl;
	std::cout << "МОДИФИКАТОРЫ\n" << std::endl;
	std::cout << "Туман войны: вы видите только ближайшие к себе клетки. \nПройденные коридоры не остаются на экране, \nпоэтому вам придётся самостоятельно запоминать повороты, развилки и тупики\n" << std::endl;

	std::cout << "\033[90mНажмите любую клавишу для продолжения\033[0m" << std::endl;
	_getch();

	system("cls");
	return 0;
}