#include <iostream>
#include <vector>
#include <random>
#include <ctime>
#include <utility>
#include <algorithm>
#include <Windows.h>
std::vector<std::pair<int, int>>dir = {{2, 0}, {0, 2}, {-2, 0}, {0, -2}};

void generation(std::vector<std::vector<bool>>& l, int x, int y)
{
     l[x][y] = true; // отмечаем, что мы посетили ячейку, каб не было зацикливания программы
     std::random_device rd; // генератор случайных чисел 
     std::mt19937 g(rd()); // переменная, в которой находится генератор случацных чисел

     std::shuffle(dir.begin(), dir.end(), g); // перемешиваем элементы dir в случайном порядке
     for (auto x1 : dir)
     {
         int xx = x + x1.first; // вычисляем координаты соседних клеток 
         int yy = y + x1.second; // вычисляем координаты соседних клеток
         if (xx > 0 && yy > 0 && xx < l.size() - 1 && yy < l[0].size() - 1 && !l[xx][yy]) // проверяем условие, чтобы не вышли за границы локации
         {
             l[x + x1.first / 2][y + x1.second / 2] = true; // отмечаем, что можно пройти( проход в промежуточной вершине)
             generation(l, xx, yy);
         }
     }
     *(l[l.size() - 2].end() - 1) = true;
}