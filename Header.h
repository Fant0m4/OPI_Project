#pragma once
#include <vector>
int timer(int& c);
int invitation(int& size, int& time, bool& fog);
void generation(std::vector<std::vector<bool>>& l, int x, int y);
void move1(COORD& pos, char& hod, std::vector<std::vector<bool>>& lab);
int pause();
int helper();