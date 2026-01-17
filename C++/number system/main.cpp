#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

// Decimal to Binary/Octal/Hexadecimal
void divConvert(int num, int base) {	
    if (base == 16) {  // Hexadecimal
        char hexDigits[20];
        int i = 0;

        while (num > 0) {
            int rem = num % base;
            if (rem < 10)
                hexDigits[i] = rem + '0';
            else
                hexDigits[i] = rem - 10 + 'A';
            num /= base;
            i++;
        }

        for (int j = i - 1; j >= 0; j--)
            cout << hexDigits[j];
    } 
    else {  // Binary or Octal
        int digits[20];
        int i = 0;

        while (num > 0) {
            digits[i] = num % base;
            num /= base;
            i++;
        }

        for (int j = i - 1; j >= 0; j--)
            cout << digits[j];
    }
}

// Binary/Octal to Decimal
void powerAdd(int num, int base) {
    int digits[20], i = 0, sum = 0;
    bool error = false;

    while (num > 0) {
        digits[i] = num % 10;
        num /= 10;
        i++;
    }

    // Validate input digits
    for (int j = 0; j < i; j++) {
        if ((base == 2 && digits[j] > 1) || (base == 8 && digits[j] > 7)) {
            cout << "ERROR! Invalid digit for base " << base << endl;
            error = true;
            break;
        }
    }

    if (!error) {
        for (int j = 0; j < i; j++)
            sum += digits[j] * pow(base, j);

        cout << sum;
    }
}

// Hexadecimal to Decimal
void hexToDec(const char num[]) {
    int len = strlen(num);
    int sum = 0;
    bool error = false;

    for (int i = 0; i < len; i++) {
        int value;

        if (num[i] >= '0' && num[i] <= '9')
            value = num[i] - '0';
        else if (num[i] >= 'A' && num[i] <= 'F')
            value = num[i] - 'A' + 10;
        else if (num[i] >= 'a' && num[i] <= 'f')
            value = num[i] - 'a' + 10;
        else {
            cout << "ERROR! Invalid hexadecimal digit: " << num[i] << endl;
            error = true;
            break;
        }

        sum = sum * 16 + value;
    }

    if (!error)
        cout << sum;
}

// Main function
int main() {
    int choice, num;
    char hexNum[20];

    do {
        cout << "\nTo convert:\n"
             << "1. Decimal to Binary\n"
             << "2. Binary to Decimal\n"
             << "3. Decimal to Octal\n"
             << "4. Octal to Decimal\n"
             << "5. Decimal to Hexadecimal\n"
             << "6. Hexadecimal to Decimal\n"
             << "7. Exit\n"
             << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter number: ";
                cin >> num;
                cout << "Binary form: ";
                divConvert(num, 2);
                break;

            case 2:
                cout << "Enter number: ";
                cin >> num;
                cout << "Decimal form: ";
                powerAdd(num, 2);
                break;

            case 3:
                cout << "Enter number: ";
                cin >> num;
                cout << "Octal form: ";
                divConvert(num, 8);
                break;

            case 4:
                cout << "Enter number: ";
                cin >> num;
                cout << "Decimal form: ";
                powerAdd(num, 8);
                break;

            case 5:
                cout << "Enter number: ";
                cin >> num;
                cout << "Hexadecimal form: ";
                divConvert(num, 16);
                break;

            case 6:
                cout << "Enter hexadecimal number: ";
                cin >> hexNum;
                cout << "Decimal form: ";
                hexToDec(hexNum);
                break;

            case 7:
                cout << "Exited.\n";
                break;

            default:
                cout << "Invalid input!";
        }

        cout << "\n";
    } while (choice != 7);

    return 0;
}
