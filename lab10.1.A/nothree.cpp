#include "nothree.h"
#include <iostream>

namespace nsPercentNoThrees {
    double PercentNoThrees(const Student* s, int n) {
        int good = 0;

        for (int i = 0; i < n; i++) {
            if (s[i].physics >= 4 &&
                s[i].math >= 4 &&
                s[i].informatics >= 4)
            {
                good++;
            }
        }

        return (double)good / n * 100.0;
    }
}