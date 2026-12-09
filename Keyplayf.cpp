#include <random>
#include <vector>
#include <Windows.h>
#include "Header.h"

void keyplayf(int& sizeX, int& sizeY, COORD& klutch) {
	int wid = sizeX;
	int heig = sizeY;
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> distX(1, wid - 1);
	std::uniform_int_distribution<> distY(1, heig - 1);
	int x = distX(gen);
	int y = distY(gen);
	klutch = { (short)x,(short)y };
}