#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <cstdlib>
#include "Header.h"

/*to do list:
	1)Выбор модификаторов?
	2)...
*/

int invitation(int& size, int& time, bool& fog) {
	int klavisha;

	std::cout << "\033[95mДобро пожаловать в удивительный консольный лабиринт!\n\033[0m" << std::endl;

	std::cout << "\033[90mСТАНДАРТНЫЕ НАСТРОЙКИ\n\033[0m" << std::endl;
start:
	std::cout << "Выберите размер поля:" << std::endl;
	std::cout << "\033[32m[1]15x15\033[0m, \033[36m[2]25x25\033[0m, \033[33m[3]35x35\033[0m, \033[31m[4]45x45\033[0m" << std::endl;
vvod1:
	klavisha = _getch();
	switch (klavisha)
	{
	case '1': {
		size = 15;
		std::cout << "\033[90mВыбран размер:" << size << 'x' << size << "\n\033[0m" << std::endl;
		break;
	}
	case '2': {
		size = 25;
		std::cout << "\033[90mВыбран размер:" << size << 'x' << size << "\n\033[0m" << std::endl;
		break;
	}
	case '3': {
		size = 35;
		std::cout << "\033[90mВыбран размер:" << size << 'x' << size << "\n\033[0m" << std::endl;
		break;
	}
	case '4': {
		size = 45;
		std::cout << "\033[90mВыбран размер:" << size << 'x' << size << "\n\033[0m" << std::endl;
		break;
	}
	default: {
		std::cout << "Введён некорректный символ, попробуйте ещё раз" << std::endl;
		goto vvod1;
	}
	}

	std::cout << "Выберите время таймера:" << std::endl;
	std::cout << "\033[31m[1]1 минута\033[0m, \033[33m[2]3 минуты\033[0m, \033[36m[3]5 минут\033[0m, \033[32m[4]10 минут\033[0m" << std::endl;
vvod2:
	klavisha = _getch();
	switch (klavisha)
	{
	case '1': {
		time = 1;
		std::cout << "\033[90mВыбрано время:" << time << " минут" << "\n\033[0m" << std::endl;
		break;
	}
	case '2': {
		time = 3;
		std::cout << "\033[90mВыбрано время:" << time << " минут" << "\n\033[0m" << std::endl;
		break;
	}
	case '3': {
		time = 5;
		std::cout << "\033[90mВыбрано время:" << time << " минут" << "\n\033[0m" << std::endl;
		break;
	}
	case '4': {
		time = 10;
		std::cout << "\033[90mВыбрано время:" << time << " минут" << "\n\033[0m" << std::endl;
		break;
	}
	default: {
		std::cout << "Введён некорректный символ, попробуйте ещё раз" << std::endl;
		goto vvod2;
	}
	}

	std::cout << "\033[90mВЫБОР МОДИФИКАТОРОВ\n\033[0m" << std::endl;

	std::cout << "Туман войны?" << std::endl;
	std::cout << "\033[90m[Y]Да   [N]Нет\033[0m\n" << std::endl;
	vvod3:
	klavisha = tolower(_getch());
	switch (klavisha)
	{
	case 'y': {
		fog = true;
		break;
	}
	case 'n': {
		fog = false;
		break;
	}
	default: {
		goto vvod3;
	}
	}

	std::cout << "\033[35mНачать игру?\033[0m" << std::endl;
	std::cout << "\033[90m[Y]Да   [N]Нет\033[0m\n" << std::endl;
	vvod4:
	klavisha = tolower(_getch());
	switch (klavisha)
	{
	case 'y': {
		break;
	}
	case 'n': {
		goto start;
		break;
	}
	default: {
		goto vvod4;
	}
	}

	system("cls");
	return 0;
}
