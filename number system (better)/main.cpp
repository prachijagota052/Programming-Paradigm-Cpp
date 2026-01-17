#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
using namespace std;

// ✅ Decimal → Any Base
string decimaltobase(int num, int base) {
    string digit = "0123456789ABCDEF";
    string result = "";
    if (num == 0) {
        return "0";
    }
    while (num > 0) {
        result += digit[num % base];
        num = num / base;
    }
    reverse(result.begin(), result.end());
    return result;
}

// ✅ Any Base → Decimal
int basetodecimal(string num, int base) {
    int value = 0;
    int power = 0;

    for (int i = num.size() - 1; i >= 0; i--) {
        char c = toupper(num[i]);
        int digit;

        if (c >= '0' && c <= '9')
            digit = c - '0';
        else if (c >= 'A' && c <= 'F')
            digit = c - 'A' + 10;
        else
            return -1; // invalid character

        // invalid digit for given base
        if (digit >= base)
            return -2;

        value += digit * pow(base, power);
        power++;
    }
    return value;
}

// ✅ Main Function with Validation
int main() {
    int choice;
    do {
        cout << "\n---- BASE CONVERSION MENU ----\n";
        cout << "1. Decimal to Binary\n";
        cout << "2. Binary to Decimal\n";
        cout << "3. Decimal to Octal\n";
        cout << "4. Octal to Decimal\n";
        cout << "5. Decimal to Hexadecimal\n";
        cout << "6. Hexadecimal to Decimal\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int num;
            cout << "Enter decimal number: ";
            cin >> num;
            cout << "Binary: " << decimaltobase(num, 2);
        }

        else if (choice == 2) {
            string num;
            cout << "Enter binary number: ";
            cin >> num;

            // ✅ Validate binary input (only 0/1)
            bool valid = true;
            for (char c : num) {
                if (c != '0' && c != '1') {
                    valid = false;
                    break;
                }
            }

            if (!valid)
                cout << "Invalid binary number!";
            else {
                int result = basetodecimal(num, 2);
                cout << "Decimal: " << result;
            }
        }

        else if (choice == 3) {
            int num;
            cout << "Enter decimal number: ";
            cin >> num;
            cout << "Octal: " << decimaltobase(num, 8);
        }

        else if (choice == 4) {
            string num;
            cout << "Enter octal number: ";
            cin >> num;

            // ✅ Validate octal input (0–7)
            bool valid = true;
            for (char c : num) {
                if (c < '0' || c > '7') {
                    valid = false;
                    break;
                }
            }

            if (!valid)
                cout << "Invalid octal number!";
            else {
                int result = basetodecimal(num, 8);
                cout << "Decimal: " << result;
            }
        }

        else if (choice == 5) {
            int num;
            cout << "Enter decimal number: ";
            cin >> num;
            cout << "Hexadecimal: " << decimaltobase(num, 16);
        }

        else if (choice == 6) {
            string num;
            cout << "Enter hexadecimal number: ";
            cin >> num;

            // ✅ Validate hexadecimal input (0–9, A–F, a–f)
            bool valid = true;
            for (char c : num) {
                c = toupper(c);
                if (!((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F'))) {
                    valid = false;
                    break;
                }
            }

            if (!valid)
                cout << "Invalid hexadecimal number!";
            else {
                int result = basetodecimal(num, 16);
                cout << "Decimal: " << result;
            }
        }

        else if (choice == 7) {
            cout << "Exited.\n";
        }

        else {
            cout << "Invalid choice! Try again.";
        }

        cout << "\n";
    } while (choice != 7);

    return 0;
}
