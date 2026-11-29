#include <utility>
#include <iostream>
#include <Windows.h>
#include <chrono>
#include <thread>
#include <conio.h>
#include "Header.h"
#include <vector>

const char stena = '#';
const char nestena = ' ';
std::vector<std::vector<bool> > labirint;
COORD pos = { 1,1 };//переменная хранит позицию игрока(строка, столбец)
//Это главный файл, в нем будут вызываться все другие модули

void print();
void reprint(char key);


int main() {
	Sleep(200);
	HWND hwnd = GetForegroundWindow();
	if (hwnd != NULL) {
		ShowWindow(hwnd, SW_MAXIMIZE);
	}
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int size, timertime; //размер поля и время таймера

	invitation(size, timertime); //ну и ещё переменные для выбора
	labirint.resize(size);
	for (int i=0;i<size;i++)
	{
		labirint[i].resize(size,false);
	}
	//COORD cord2 = { 0, 6 };
	//SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), cord2);
	//for (int i = 1; i <= 25; i++) {
		//std::cout << '#';
	//}//std::cout << "поле короче" << std::endl;
	//std::cout << size << " " << timertime << std::endl;

	auto pred = std::chrono::system_clock::now(); //читаем системное время в момент начала
	auto time = std::chrono::system_clock::now();
	
	int secondscount = 0;
	timer(secondscount);
	generation(labirint, 1, 1);
	print();
	//std::cout << stena;
	while(true)
	{

	if ( secondscount<timertime * 60)//проверка на смысл тиканья
	{
		time = std::chrono::system_clock::now(); //каждый вызов сравниваем системное время с начальным(ЦЕЛЫЕ СЕКУНДЫ)
		if (time != pred && time - pred >= std::chrono::seconds(1)) {
			pred = time;
			timer(timertime);
			secondscount++;
		}
		else
		{		
			//функция проигрыша
		}
	
		if (_kbhit()) {//Начало функции алины(функция должна содержать этот if)
			char key = _getch();//в key сохраняется символ
		}

	Sleep(10);
	}
	}
	//функция_проигрыша()
}

void print()
{
	std::cout << "\n\n\n";
	for (int i = 0;i < labirint.size();i++)
	{
		for (int k = 0;k < labirint[0].size();k++)
		{
			if (i == pos.X && k == pos.Y)
			{
				std::cout << "xD";
				continue;
			}
			if (labirint[i][k])
			{
				std::cout << nestena << nestena;
			}
			else
			{
				std::cout << stena << stena;
			}

		}
		std::cout << "\n";
	}

}