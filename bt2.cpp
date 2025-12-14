#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<string, double> scores;
    string id;
    double score;

    // Nhap 5 hoc sinh
    for (int i = 0; i < 5; i++) {
        cout << "Hoc sinh " << i + 1 << endl;
        cout << "Nhap ma hoc sinh: ";
        cin >> id;
        cout << "Nhap diem: ";
        cin >> score;

        scores[id] = score;
    }

    // Tinh tong diem
    double sum = 0;
    map<string, double>::iterator it;

    for (it = scores.begin(); it != scores.end(); it++) {
        sum += it->second;
    }

    double avg = sum / 5;
    cout << "\nDiem trung binh: " << avg << endl;

    // Tim diem cao nhat
    it = scores.begin();
    string maxId = it->first;
    double maxScore = it->second;

    for (it = scores.begin(); it != scores.end(); it++) {
        if (it->second > maxScore) {
            maxScore = it->second;
            maxId = it->first;
        }
    }

    cout << "Hoc sinh co diem cao nhat:\n";
    cout << "Ma hoc sinh: " << maxId << endl;
    cout << "Diem: " << maxScore << endl;

    return 0;
}


