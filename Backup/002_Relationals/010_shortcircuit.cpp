/* In case of AND operator, both the values should be true for the overall o/p to be true. So, in case the first  condition itself is false then the second condition is skipped/not evaluated because the o/p would be FALSE irrespective of whether the second given condition is T or F. This is known as Short Circuiting.*/

/*In case of OR operator, either of the value should be true for the overall o/p to be true. So, in case the first  condition itself is true then the second condition is skipped/not evaluated because the o/p would be TRUE irrespective of whether the second given condition is T or F. This is known as Short Circuiting.*/

#include <iostream>
using namespace std;

int main() {
    int a = 0;
    int b = 10;

    // 1. With && (AND): Left side is FALSE, so right side is SKIPPED
    if (a != 0 && (b / a) > 2) {
        cout << "Inside AND\n";
    } else {
        cout << "AND short-circuited safely (no division by zero!)\n";
    }

    // 2. With || (OR): Left side is TRUE, so right side is SKIPPED
    if (a == 0 || (b / a) > 2) {
        cout << "OR short-circuited safely (no division by zero!)\n";
    }

    return 0;
}