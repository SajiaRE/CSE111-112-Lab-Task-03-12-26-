#include<bits/stdc++.h>
using namespace std;
class Inventory {
private:
    string productName;
    int availableQuantity;

public:
    Inventory(string name, int quantity) {
        productName = name;
        availableQuantity = quantity;
    }

    void purchase(int quantity) {
        if (quantity <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }

        if (quantity > availableQuantity) {
            throw runtime_error("Insufficient stock available.");
        }

        availableQuantity -= quantity;

        cout << "Purchase Successful!" << endl;
        cout << "Product: " << productName << endl;
        cout << "Purchased Quantity: " << quantity << endl;
        cout << "Remaining Stock: " << availableQuantity << endl;
    }
};

int main() {
    Inventory item("Laptop", 10);
    int quantity;

    cout << "Enter quantity to purchase: ";
    cin >> quantity;

    try {
        item.purchase(quantity);
    }
    catch (const invalid_argument& e) {
        cout << "Invalid Argument Exception: " << e.what() << endl;
    }
    catch (const runtime_error& e) {
        cout << "Runtime Error Exception: " << e.what() << endl;
    }

    return 0;
}