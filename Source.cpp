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
bool fog = false;
std::vector<std::vector<bool> > labirint;
COORD pos = { 1,1 };//переменная хранит позицию игрока(строка, столбец)
COORD cord_printer = { 0,0 };
//Это главный файл, в нем будут вызываться все другие модули

void print();
void reprint(char key);


int main() {
	setlocale(LC_ALL, "ru");
	Sleep(200);
	HWND hwnd = GetForegroundWindow();
	if (hwnd != NULL) {
		ShowWindow(hwnd, SW_MAXIMIZE);
	}

	std::cout << "\033[?25l"; std::cout << "\033[?1049h\033[?25l";
	int size, timertime; //размер поля и время таймера
	
	invitation(size, timertime,fog); //ну и ещё переменные для выбора
	labirint.resize(size);
	for (int i = 0;i < size;i++)
	{
		labirint[i].resize(size, false);
	}

	auto pred = std::chrono::system_clock::now(); //читаем системное время в момент начала
	auto time = std::chrono::system_clock::now();

	int secondscount = timertime * 60;
	timer(secondscount);
	generation(labirint, 1, 1);
	print();
	while (secondscount>0)
	{
			time = std::chrono::system_clock::now(); //каждый вызов сравниваем системное время с предыдущим
			if (time - pred >= std::chrono::seconds(1)) {
				pred = time;
				secondscount--;
				timer(secondscount);
			}
			if (_kbhit()) {
				char key = _getch();
				if (key == ' ') { pause(); }
				move1(pos, key, labirint);
				print();
				
		}
		Sleep(10);
	}
	//функция_проигрыша()
}

void print()
{
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), cord_printer);
	std::cout << "\n\n\n\n\n\n\n";
	for (int i = 0;i < labirint.size();i++)
	{
		for (int k = 0;k < labirint[0].size();k++)
		{
			if (i == pos.X && k == pos.Y)
			{
				std::cout << "\033[96m" << "xD";
				continue;
			}

			if (abs(i - pos.X) + abs(k - pos.Y) > 4 && fog)
			{
				std::cout << "\033[90m" << '°' << '°';
			}
			else
			{
				if (labirint[i][k])
				{
					std::cout << nestena<< nestena;

				}
				else
				{
					std::cout << "\033[0m" << stena << stena;
				}


			}


		}std::cout << "\n";
	}
}
