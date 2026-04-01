#include <iostream>
#include <clocale>
#include "Elipse.h"

using namespace std;


int main() {
    setlocale(LC_ALL, "Ukrainian");
    Pair p;
    Ellipse e;

    cout << "¬вед≥ть Pair (a b): ";
    cin >> p;

    cout << "¬вед≥ть Ellipse (a b): ";
    cin >> e;

    cout << "\n=== ¬ив≥д через << ===\n";
    cout << p << endl;
    cout << e << endl;


    return 0;
}