#include <iostream>
#include <iomanip>
#include <string>
#include <windows.h>

#include "Student.h"
#include "print.h"
#include "input.h"
#include "physics.h"
#include "nothree.h"
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n;
    cout << "Введіть кількість студентів: ";
    cin >> n;

    Student* arr = new Student[n];

    nsInputStudents::InputStudents(arr, n);
    nsPrint::Print(arr, n);
    double percent = nsPercentNoThrees::PercentNoThrees(arr, n);
    cout << "\nВідсоток студентів без трійок: " << percent << "%\n";

    nsPhysicsGood::PhysicsGood(arr, n);

    delete[] arr;
    return 0;
}
