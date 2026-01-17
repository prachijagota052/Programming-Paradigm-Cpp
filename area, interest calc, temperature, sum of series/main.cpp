#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

// 1️⃣ Series Class
class Series {
    int n;
    float sum;
public:
    // Sum of natural numbers
    Series(int x) {
        n = x;
        sum = (n * (n + 1)) / 2.0;
        cout << "Sum of first " << n << " natural numbers = " << sum << endl;
    }

    // Sum of squares
    Series(int x, char type) {
        n = x;
        sum = 0;
        for (int i = 1; i <= n; i++)
            sum += i * i;
        cout << "Sum of squares of first " << n << " numbers = " << sum << endl;
    }

    // Geometric series
    Series(int terms, float r) {
        n = terms;
        sum = (1 - pow(r, n)) / (1 - r);
        cout << "Sum of geometric series (r=" << r << ") = " << sum << endl;
    }
};

// 2️⃣ Area Class
class Area {
public:
    Area(float r) {
        cout << "Area of Circle = " << 3.1416 * r * r << endl;
    }

    Area(float l, float b) {
        cout << "Area of Rectangle = " << l * b << endl;
    }

    Area(float base, float height, char type) {
        cout << "Area of Triangle = " << 0.5 * base * height << endl;
    }
};

// 3️⃣ Temperature Class
class Temperature {
public:
    Temperature(float c) {
        float f = (c * 9 / 5) + 32;
        cout << c << "°C = " << f << "°F" << endl;
    }

    Temperature(float f, char type) {
        float c = (f - 32) * 5 / 9;
        cout << f << "°F = " << c << "°C" << endl;
    }

    Temperature(float k, int type) {
        float c = k - 273.15;
        cout << k << "K = " << c << "°C" << endl;
    }
};

// 4️⃣ Interest Class
class Interest {
public:
    Interest(float p, float r, float t) {
        float si = (p * r * t) / 100;
        cout << "Simple Interest = " << si << endl;
    }

    Interest(float p, float r, float t, char type) {
        float ci = p * pow((1 + r / 100), t) - p;
        cout << "Compound Interest = " << ci << endl;
    }
};

// 🧭 Main Function
int main() {
    int choice;
    do {
        cout << "\n----- MENU -----\n";
        cout << "1. Sum of Series\n";
        cout << "2. Area of Shapes\n";
        cout << "3. Temperature Conversion\n";
        cout << "4. Simple & Compound Interest\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int n;
                cout << "Enter number of terms: ";
                cin >> n;
                Series s1(n);
                Series s2(n, 's');
                Series s3(n, 2.0f);
                break;
            }

            case 2: {
                float r, l, b, base, h;
                cout << "Enter radius: ";
                cin >> r;
                Area a1(r);
                cout << "Enter length and breadth: ";
                cin >> l >> b;
                Area a2(l, b);
                cout << "Enter base and height: ";
                cin >> base >> h;
                Area a3(base, h, 't');
                break;
            }

            case 3: {
                float c, f, k;
                cout << "Enter Celsius: ";
                cin >> c;
                Temperature t1(c);
                cout << "Enter Fahrenheit: ";
                cin >> f;
                Temperature t2(f, 'F');
                cout << "Enter Kelvin: ";
                cin >> k;
                Temperature t3(k, 1);
                break;
            }

            case 4: {
                float p, r, t;
                cout << "Enter Principal, Rate, and Time: ";
                cin >> p >> r >> t;
                Interest i1(p, r, t);
                Interest i2(p, r, t, 'C');
                break;
            }

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
