#include <iostream>
#include <vector>
using namespace std;

double calculateSum(vector<double> v) {
    double sum = 0;
    for (int i = 0; i < v.size(); i++) {
        sum += v[i];
    }
    return sum;
}

double calculateAverage(vector<double> v) {
    return calculateSum(v) / v.size();
}

int main() {
    vector<double> numbers;
    double x;

    // Nhap 5 so
    for (int i = 0; i < 5; i++) {
        cout << "Nhap so thu " << i + 1 << ": ";
        cin >> x;
        numbers.push_back(x);
    }

    cout << "Tong: " << calculateSum(numbers) << endl;
    cout << "Trung binh: " << calculateAverage(numbers) << endl;

    return 0;
}

