#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    double gpa;
};

int main() {
    Student students[5];

    // Nhap thong tin
    for (int i = 0; i < 5; i++) {
        cout << "Sinh vien " << i + 1 << endl;
        cout << "Ten: ";
        getline(cin, students[i].name);
        cout << "Tuoi: ";
        cin >> students[i].age;
        cout << "GPA: ";
        cin >> students[i].gpa;
        cin.ignore();
    }

    // In danh sach
    cout << "\nDanh sach sinh vien:\n";
    for (int i = 0; i < 5; i++) {
        cout << students[i].name << " - "
             << students[i].age << " - "
             << students[i].gpa << endl;
    }

    // Tim GPA cao nhat
    int maxIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].gpa > students[maxIndex].gpa) {
            maxIndex = i;
        }
    }

    cout << "\nSinh vien co GPA cao nhat:\n";
    cout << students[maxIndex].name << " - "
         << students[maxIndex].gpa << endl;

    return 0;
}

