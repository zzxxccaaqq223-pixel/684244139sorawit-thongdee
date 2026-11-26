
#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int x;

    cout << "ใส่ตัวเลข เพื่อเช็คว่า คู่หรือคี่: ";
    cin >> x;

    if (cin.fail()) {
        cout << "มึนไร ให้ใส่เลข";
    }
    else if (x % 2 == 0) {
        cout << "เลขคู่";
    }
    else {
        cout << "เลขคี่";
    }

    return 0;
}
