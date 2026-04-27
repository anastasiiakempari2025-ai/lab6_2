#include "Octal.h"
#include <iostream>

using namespace std;

int main() {
    try {
        Octal a, b;
        cout << "Enter first octal (a): "; cin >> a;
        cout << "Enter second octal (b): "; cin >> b;

        cout << "\n--- All Arithmetic Operations ---" << endl;
        cout << a << " + " << b << " = " << (a + b) << endl;
        cout << a << " - " << b << " = " << (a - b) << endl;
        cout << a << " * " << b << " = " << (a * b) << endl;
        if (b.toDecimal() != 0) {
            cout << a << " / " << b << " = " << (a / b) << endl;
        }

        cout << "\n--- All Comparison Operations ---" << endl;
        cout << a << " == " << b << " : " << (a == b) << endl;
        cout << a << " != " << b << " : " << (a != b) << endl;
        cout << a << " <  " << b << " : " << (a < b) << endl;
        cout << a << " >  " << b << " : " << (a > b) << endl;
        cout << a << " <= " << b << " : " << (a <= b) << endl;
        cout << a << " >= " << b << " : " << (a >= b) << endl;

        cout << "\n--- Operations with Assignment ---" << endl;
        Octal c = a;
        c += b; cout << "a += b -> " << c << endl;
        c = a;
        c -= b; cout << "a -= b -> " << c << endl;
        c = a;
        c *= b; cout << "a *= b -> " << c << endl;
        if (b.toDecimal() != 0) {
            c = a;
            c /= b; cout << "a /= b -> " << c << endl;
        }

        cout << "\n--- Methods & Dynamic Array ---" << endl;
        cout << "Size of a: " << a.getSize() << endl;
        cout << "Element at index 0: " << (int)a[0] << endl;

        a.addElement(7);
        cout << "After addElement(7): " << a << endl;
        a.removeElement();
        cout << "After removeElement: " << a << endl;

    }
    catch (const out_of_range& e) {
        cerr << "\nRange error: " << e.what() << endl;
    }
    catch (const bad_alloc& e) {
        cerr << "\nMemory error: " << e.what() << endl;
    }

    return 0;
}