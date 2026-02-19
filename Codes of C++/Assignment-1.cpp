#include <iostream>
#include <string>

using namespace std;

// Define the Food struct
struct Food {
    string name;
    double price;
    int quantity;

    // Function to set food information
    void setInfo(string n, double p, int q) {
        name = n;
        price = p;
        quantity = q;
    }

    // Function to display product details
    void showInfo() {
        cout << "Name: " << name << endl;
        cout << "Price: $" << price << endl;
        cout << "Quantity: " << quantity << endl;
    }

    // Function to calculate and display total bill
    void showBill() {
        double total = price * quantity;
        cout << "Total Bill: $" << total << endl;
    }
};

int main() {
    // Create an instance of Food struct
    Food f1;

    // Set information for f1
    f1.setInfo("Pizza", 12.5, 2);

    // Display information of f1
    cout << "Food Information:" << endl;
    f1.showInfo();

    // Display total bill for f1
    f1.showBill();

    return 0;
}
