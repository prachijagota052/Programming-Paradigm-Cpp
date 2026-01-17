#include <iostream>
#include <algorithm>  // for sort()
#include <cmath>
using namespace std;

// ✅ Function 1: Convert Celsius to Fahrenheit
float celsiusToFahrenheit(float celsius) {
    return (celsius * 9 / 5) + 32;
}

// ✅ Function 2: Find GCD using Euclidean algorithm
int findGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// ✅ Function 3: Find LCM using GCD
int findLCM(int a, int b) {
    return (a * b) / findGCD(a, b);
}

// ✅ Function 4: Mean
float mean(int arr[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return sum / n;
}

// ✅ Function 5: Median
float median(int arr[], int n) {
    sort(arr, arr + n); // built-in sorting
    if (n % 2 == 0)
        return (arr[n/2 - 1] + arr[n/2]) / 2.0;
    else
        return arr[n/2];
}

// ✅ Function 6: Mode
int mode(int arr[], int n) {
    sort(arr, arr + n);
    int maxCount = 0, currentCount = 1, modeValue = arr[0];
    
    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1])
            currentCount++;
        else {
            if (currentCount > maxCount) {
                maxCount = currentCount;
                modeValue = arr[i - 1];
            }
            currentCount = 1;
        }
    }

    // check for the last number
    if (currentCount > maxCount)
        modeValue = arr[n - 1];
    
    return modeValue;
}

// ✅ Main program
int main() {
    int choice;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Convert Celsius to Fahrenheit\n";
        cout << "2. Find GCD and LCM of two numbers\n";
        cout << "3. Calculate Mean, Median, and Mode of data\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                float c;
                cout << "Enter temperature in Celsius: ";
                cin >> c;
                cout << "Temperature in Fahrenheit = " << celsiusToFahrenheit(c) << "°F\n";
                break;
            }

            case 2: {
                int a, b;
                cout << "Enter two numbers: ";
                cin >> a >> b;
                cout << "GCD = " << findGCD(a, b) << endl;
                cout << "LCM = " << findLCM(a, b) << endl;
                break;
            }

            case 3: {
                int n;
                cout << "Enter number of elements: ";
                cin >> n;
                int arr[100]; // array for data
                cout << "Enter " << n << " numbers: ";
                for (int i = 0; i < n; i++)
                    cin >> arr[i];

                cout << "Mean = " << mean(arr, n) << endl;
                cout << "Median = " << median(arr, n) << endl;
                cout << "Mode = " << mode(arr, n) << endl;
                break;
            }

            case 4:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 4);

    return 0;
}
