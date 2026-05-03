#include <iostream>
using namespace std;

class Product {
private:
    string name;
    double price;
    int quantity;

public:
    // Setters with validation
    void setName(string n) {
        if (!n.empty()) {
            name = n;
        } else {
            cout << "Invalid name! Name cannot be empty." << endl;
        }
    }

    void setPrice(double p) {
        if (p > 0) {
            price = p;
        } else {
            cout << "Invalid price! Must be greater than 0." << endl;
        }
    }

    void setQuantity(int q) {
        if (q >= 0) {
            quantity = q;
        } else {
            cout << "Invalid quantity! Cannot be negative." << endl;
        }
    }

    // Getters
    string getName() {
        return name;
    }

    double getPrice() {
        return price;
    }

    int getQuantity() {
        return quantity;
    }
};

int main() {
    Product p1;

    // Setting values
    p1.setName("Laptop");
    p1.setPrice(75000);
    p1.setQuantity(5);

    // Displaying values using getters
    cout << "\nProduct Details:" << endl;
    cout << "Name: " << p1.getName() << endl;
    cout << "Price: " << p1.getPrice() << endl;
    cout << "Quantity: " << p1.getQuantity() << endl;

    return 0;
}
