// Lab_4_6.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 4.6
// Вкладені цикли.
// Варіант 18

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double P = 1;

    for (int i = 1; i <= 3; i++)
    {
        for (int k = 1; k <= 4 - i; k++)
        {
            P *= (sin(i * k * k) + cos(k * k)) / (k * k + i * i);
        }
    }

    cout << "P = " << P << endl;

    cin.get();
    return 0;
}
