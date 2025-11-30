#include <iostream>
using namespace std;

#include "AreaFunctions.h"
#include "TerminateHandlers.h"

int main() {
    set_terminate(myTerminate);
    set_unexpected(myUnexpected);

    cout << "=== Test area1 ===\n";
    try {
        cout << area1(3, 4, 5) << endl;
    }
    catch (const exception& e) {
        cout << "std exception: " << e.what() << endl;
    }
    catch (const char* msg) {
        cout << "C-string: " << msg << endl;
    }

    cout << "\n=== Test area2 ===\n";
    try {
        area2(2, 2, 3);
    }
    catch (EmptyException&) {
        cout << "Caught EmptyException\n";
    }

    cout << "\n=== Test area3 ===\n";
    try {
        area3(2, 2, 2);
    }
    catch (bad_exception&) {
        cout << "Caught std::bad_exception\n";
    }

    cout << "\n=== Test area4 ===\n";
    try {
        area4(-1, 3, 4); // помилка
    }
    catch (ParamException ex) { // по значенню
        cout << "ParamException value: " << ex.a << " " << ex.b << " " << ex.c << endl;
    }

    try {
        area4(1, 2, 10); // помилка
    }
    catch (ParamException& ex) { // по посиланню
        cout << "ParamException ref: " << ex.a << " " << ex.b << " " << ex.c << endl;
    }

    try {
        throw new ParamException(1, 1, 100); // вручну
    }
    catch (ParamException* ex) { // по вказівнику
        cout << "ParamException ptr: " << ex->a << " " << ex->b << " " << ex->c << endl;
        delete ex;
    }

    return 0;
}
