// Lab 1 - Activity 1: Fundamental logical connectives
// Discrete Mathematics, Rosen 8th ed., Chapter 1 (Sections 1.1 and 1.3)
//
// Generates the truth table for the fundamental connectives of two
// propositions p and q. Results are computed with loops and Boolean
// expressions; no row is hard-coded.

#include <iostream>
#include <initializer_list>
#include <iomanip>
using namespace std;

// Print a Boolean value as T or F.
char tf(bool x) { return x ? 'T' : 'F'; }

// Mathematical implication p -> q.
// Do not use the C++ -> operator; implication is !p || q.
bool implies(bool p, bool q) { return !p || q; }

int main() {
    for (const char* h : {"p", "q", "!p", "!q", "AND", "OR", "XOR",
                          "p->q", "p<->q", "NAND", "NOR"})
        cout << setw(8) << h;
    cout << '\n';

    for (bool p : {true, false}) {
        for (bool q : {true, false}) {
            for (bool v : {p, q, !p, !q, p && q, p || q, p != q,
                           implies(p, q), p == q, !(p && q), !(p || q)})
                cout << setw(8) << tf(v);
            cout << '\n';
        }
    }
    return 0;
}
