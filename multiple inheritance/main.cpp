
#include <iostream>
using namespace std;


class item {
public:
    string title;
    float price;
};


class sale {
public:
    int sales[3];
};


class hwitem : public item, public sale {
public:
    int warranty;
    void getdata() {
        cout << "Enter HW Item Title: ";
        cin >> title;
        cout << "Enter "<<title<<" Price: ";
        cin >> price;
        cout << "Enter Warranty (in months): ";
        cin >> warranty;
        for (int i = 0; i < 3; i++) {
            cout << "Enter "<<title<<" Sale for month " << i + 1 << ": ";
            cin >> sales[i];
        }
    }

    void displaydata() {
        cout << "\nHW Item Details\n";
        cout << "Title: " << title << "\nPrice: " << price <<"\nWarranty: " <<warranty<< "\nSales: ";
        for (int i = 0; i < 3; i++) cout << sales[i] << " ";
        cout << endl;
    }
};


class switem : public item, public sale {
public:
    string licence;
    void getdata() {
        cout << "Enter SW Item Title: ";
        cin >> title;
        cout << "Enter "<<title<<" Price: ";
        cin >> price;
        cout<<"licence (Answer in Yes or No) :";
        cin>>licence;
        for (int i = 0; i < 3; i++) {
            cout << "Enter "<<title<<" Sale for month " << i + 1 << ": ";
            cin >> sales[i];
        }
    }

    void displaydata() {
        cout << "\nSW Item Details\n";
        cout << "Title: " << title << "\nPrice: " << price <<"\nLicence: "<<licence<< "\nSales: ";
        for (int i = 0; i < 3; i++) cout << sales[i] << " ";
        cout << endl;
    }
};

int main() {
    hwitem h;
    switem s;
    
    h.getdata();
    s.getdata();

    
    h.displaydata();
    s.displaydata();

    return 0;
}
