#include <iostream>
#include <string>
#include <sstream>
#include <cmath>

#ifdef _WIN32
#include <windows.h>
#endif

#ifdef _MSC_VER
#pragma execution_character_set("utf-8")
#endif

using namespace std;

bool isPrime(int n) {
    if (n < 2) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }

    int limit = static_cast<int>(sqrt(static_cast<double>(n)));
    for (int i = 3; i <= limit; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    cout << "==============================\n";
    cout << "    ตรวจสอบจำนวนเฉพาะ\n";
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

        if (isPrime(x)) {
            cout << x << " เป็นจำนวนเฉพาะ\n";
        } else {
            cout << x << " ไม่เป็นจำนวนเฉพาะ\n";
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
