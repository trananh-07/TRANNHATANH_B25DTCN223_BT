#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
};

int main() {
    vector<Contact> contacts;
    Contact c;

    // Nhap 10 lien lac
    for (int i = 0; i < 10; i++) {
        cout << "Lien lac " << i + 1 << endl;
        cout << "Ten: ";
        getline(cin, c.name);
        cout << "So dien thoai: ";
        getline(cin, c.phone);
        contacts.push_back(c);
    }

    // In danh ba
    cout << "\nDanh ba:\n";
    for (int i = 0; i < contacts.size(); i++) {
        cout << contacts[i].name << " - "
             << contacts[i].phone << endl;
    }

    // Tim theo tu khoa
    string keyword;
    cout << "\nNhap tu khoa can tim: ";
    getline(cin, keyword);

    cout << "Ket qua tim kiem:\n";
    for (int i = 0; i < contacts.size(); i++) {
        if (contacts[i].name.find(keyword) != string::npos) {
            cout << contacts[i].name << " - "
                 << contacts[i].phone << endl;
        }
    }

    return 0;
}

