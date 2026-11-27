#include <iostream>
#include <string>
#include <sstream>
#include <limits>

#ifdef _WIN32
#include <windows.h>
#endif

#ifdef _MSC_VER
#pragma execution_character_set("utf-8")
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    cout << "==============================\n";
    cout << "    ตรวจสอบเลขคู่ / เลขคี่\n";
    cout << "==============================\n";

    while (true) {
        cout << "\nใส่จำนวนเต็ม: ";

        string line;
        if (!getline(cin, line)) {
            break;
        }

        istringstream iss(line);
        int x;
        char extra;

        if (!(iss >> x) || (iss >> extra)) {
            cout << "ข้อมูลไม่ถูกต้อง กรุณาใส่จำนวนเต็มเท่านั้น\n";
            continue;
        }

        if (x % 2 == 0) {
            cout << x << " เป็นเลขคู่\n";
        } else {
            cout << x << " เป็นเลขคี่\n";
        }

        cout << "ตรวจต่อหรือไม่? (y/n): ";

        string answer;
        if (!getline(cin, answer)) {
            break;
        }

        if (answer != "y" && answer != "Y") {
            break;
        }
    }

    cout << "\nจบการทำงาน\n";
    return 0;
}
