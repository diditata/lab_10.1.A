#include "input.h"
#include <iostream>

namespace nsInputStudents {
    void InputStudents(Student* s, int n) {
        for (int i = 0; i < n; i++) {
            cout << "\nСтудент №" << i + 1 << endl;

            cout << "Прізвище: ";
            cin >> s[i].surname;

            cout << "Курс: ";
            cin >> s[i].course;

            cout << "Спеціальність: ";
            cin >> s[i].specialty;

            cout << "Оцінка з фізики: ";
            cin >> s[i].physics;

            cout << "Оцінка з математики: ";
            cin >> s[i].math;

            cout << "Оцінка з інформатики: ";
            cin >> s[i].informatics;
        }
    }

}