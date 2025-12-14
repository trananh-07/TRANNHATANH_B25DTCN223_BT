#include <iostream>
#include <map>
#include <string>

using namespace std;

/* =========================
   HAM THEM SAN PHAM
   ========================= */
void addProduct(map<string, string>& products, string id, string name) {
    products[id] = name;
}

/* =========================
   HAM LAY TEN SAN PHAM
   ========================= */
string getProductName(map<string, string>& products, string id) {
    if (products.find(id) != products.end()) {
        return products[id];
    }
    return "Khong tim thay san pham";
}

int main() {
    map<string, string> products;
    string id, name;

    // Nhap 5 san pham
    for (int i = 0; i < 5; i++) {
        cout << "San pham " << i + 1 << endl;
        cout << "Nhap ma san pham: ";
        cin >> id;
        cin.ignore();
        cout << "Nhap ten san pham: ";
        getline(cin, name);

        addProduct(products, id, name);
    }

    // Tim san pham theo ma
    cout << "\nNhap ma san pham can tim: ";
    cin >> id;

    cout << "Ten san pham: " << getProductName(products, id) << endl;

    return 0;
}

