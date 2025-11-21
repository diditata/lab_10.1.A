#include "input.h"
#include <iostream>

namespace nsPhysicsGood {
    void PhysicsGood(const Student* s, int n) {
        cout << "\nСтуденти, які отримали 4 або 5 з фізики:\n";

        for (int i = 0; i < n; i++) {
            if (s[i].physics == 4 || s[i].physics == 5) {
                cout << " - " << s[i].surname << endl;
            }
        }
    }
}