#include <iostream>
#include <Windows.h>
#include "Header.h"

void move1 (COORD& pos, char& hod) {
	hod = tolower(hod);
	switch (hod) {
	case('w'):
		pos.X -= 1;
		break;
	case('a'):
		pos.Y -= 1;
		break;
	case('d'):
		pos.Y += 1;
		break;
	case('s'):
		pos.X += 1;
		break;
	}
}