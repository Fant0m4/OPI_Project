#include <utility>
#include <iostream>
#include <Windows.h>
#include <chrono>
#include <thread>
#include <conio.h>
#include "Header.h"
#include <vector>

const char* stena = "\xE2\x96\x88";
const char nestena = ' ';
const char* fogg= "\xC2\xB0";
bool fog = false, lock = false;//ткман и ключ
std::vector<std::vector<bool> > labirint;
COORD pos = { 1,1 };//переменная хранит позицию игрока(столбец, строка)
COORD cord_printer = { 0,7 }; COORD headpos = { 0,5 };

void print();

int main() {
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	Sleep(200);
	HWND hwnd = GetForegroundWindow();
	if (hwnd != NULL) {
		ShowWindow(hwnd, SW_MAXIMIZE);
	}

	std::cout << "\033[?25l"; std::cout << "\033[?1049h\033[?25l";
	int sizeX, sizeY, timertime, gold = 5; //размер поля, время таймера, количество собранных монет
	
	invitation(sizeY, sizeX, timertime, fog, lock); //ну и ещё переменные для выбора
	COORD win = { sizeX - 2, sizeY - 1 };

	labirint.resize(size);//...........................................................................................................
	for (int i = 0;i < size;i++)
	{
		labirint[i].resize(size, false);
	}

	auto pred = std::chrono::system_clock::now(); //читаем системное время в момент начала
	auto time = std::chrono::system_clock::now();
	
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), headpos);
	std::cout << "       \033[90mTimer             Coins\033[0m" << std::flush;

	int secondscount = timertime * 60;
	timer(secondscount, gold);
	generation(labirint);
	print();
	while (secondscount>0)
	{
			if (pos.X == win.X && pos.Y == win.Y) {
				winScreen();
				return 0;
			}

			time = std::chrono::system_clock::now(); //каждый вызов сравниваем системное время с предыдущим
			if (time - pred >= std::chrono::seconds(1)) {
				pred = time;
				secondscount--;
				timer(secondscount, gold);
			}
			if (_kbhit()) {
				char key = _getch();
				if (key == ' ') { pause(); }
				move1(pos, key, labirint);
				print();
				
		}
		Sleep(10);
	}
	loseScreen();
}

void print()
{
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), cord_printer);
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
				std::cout << "\033[90m" << fogg << fogg;
			}
			else
			{
				if (labirint[i][k])
				{
					std::cout << nestena << nestena;

				}
				else
				{
					std::cout << "\033[90m" << stena << stena;
				}
			}
		}std::cout << "\n";
	}
}
