// Lab 1 - Activity 4: Verifying logical equivalences
// Discrete Mathematics, Rosen 8th ed., Chapter 1 (Sections 1.1 and 1.3)
//
// Exhaustive truth-table check of De Morgan's first law:
//   !(p && q)  ==  !p || !q
// Every one of the four assignments is compared; the law holds only if
// all rows agree.

#include <iostream>
#include <initializer_list>
using namespace std;

int main() {
    bool equivalent = true;
    cout << "p q | LHS RHS Equal\n" << boolalpha;
    for (bool p : {true, false})
        for (bool q : {true, false}) {
            bool lhs = !(p && q);
            bool rhs = !p || !q;
            cout << p << ' ' << q << " | " << lhs << ' ' << rhs
                 << ' ' << (lhs == rhs) << '\n';
            equivalent = equivalent && (lhs == rhs);
        }
    cout << "Equivalent: " << equivalent << '\n';
    return 0;
}
