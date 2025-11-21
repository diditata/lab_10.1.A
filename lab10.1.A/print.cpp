#include "print.h"
#include <iostream>
#include <iomanip>

namespace nsPrint{

void Print(const Student* s, const int N)
{
    cout << "==============================================================================================\n";
    cout << "|  №  |   Прізвище    |  Курс  |     Спеціальність    |  Фізика  | Математика | Інформатика  |\n";
    cout << "----------------------------------------------------------------------------------------------\n";

    for (int i = 0; i < N; i++)
    {
        cout << "| "
            << setw(3) << right << i + 1 << " | "

            << setw(13) << left << s[i].surname << " | "

            << setw(6) << right << s[i].course << " | "

            << setw(20) << left << s[i].specialty << " | "

            << setw(8) << right << s[i].physics << " | "
            << setw(10) << right << s[i].math << " | "
            << setw(12) << right << s[i].informatics << " |\n";
    }

    cout << "==============================================================================================\n\n";
}

}