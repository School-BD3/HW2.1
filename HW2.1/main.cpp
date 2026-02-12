#include <iostream>
#include <conio.h>
#include "root.h"

using namespace std;

int main() {
    while (true) {
        cout << endl;
        cout << "1 - Polymorphism with two classes (pointer ->)" << endl;
        cout << "2 - Polymorphism with three classes (function pointer *)" << endl;
        cout << "3 - Polymorphism with three classes (method reference &)" << endl;
        cout << "Press Esc to exit" << endl;

        int key = _getch();

        if (key == 27)
            break;

        system("cls");

        if (key == '1')
            pointerExample();
        else if (key == '2')
            functionPointerExample();
        else if (key == '3')
            referenceMethodExample();
    }

    return 0;
}
