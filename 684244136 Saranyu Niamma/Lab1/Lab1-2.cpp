// Lab 1 - Activity 3: Compound propositions with three variables
// Discrete Mathematics, Rosen 8th ed., Chapter 1 (Sections 1.1 and 1.3)
//
// Generates all eight assignments for p, q, r and evaluates:
//   (p AND q) OR NOT r
//   (p AND q) -> r        (mathematical implication)
//
// The first and third expressions are contingencies: each is true for
// some assignments and false for others.

#include <iostream>
#include <initializer_list>
using namespace std;

// Print a Boolean value as T or F.
char tf(bool x) { return x ? 'T' : 'F'; }

// Mathematical implication p -> q, implemented as !p || q.
bool implies(bool p, bool q) { return !p || q; }

int main() {
    cout << "p q r | p AND q | NOT r | (p AND q) OR NOT r | (p AND q)->r\n";
    for (bool p : {true, false})
        for (bool q : {true, false})
            for (bool r : {true, false})
                cout << tf(p) << ' ' << tf(q) << ' ' << tf(r) << " | "
                     << tf(p && q) << " | " << tf(!r) << " | "
                     << tf((p && q) || !r) << " | "
                     << tf(implies(p && q, r)) << '\n';
    return 0;
}
