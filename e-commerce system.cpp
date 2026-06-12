#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string productName;
    double price;
    int quantity;

    static int totalProducts; 
public:
    void getData() {
        cout << "\nEnter Product Name: ";
        cin.ignore();
        getline(cin, productName);
        cout << "Enter Price (Rs.): ";
        cin >> price;
        if (price <= 0) {
            cout << "Invalid price! Setting to 1.\n";
            price = 1;
        }
        cout << "Enter Quantity: ";
        cin >> quantity;
        if (quantity <= 0) {
            cout << "Invalid quantity! Setting to 1.\n";
            quantity = 1;
        }

        totalProducts++;
    }
    double calculateTotal() const {
        return price * quantity;
    }
    void display() const {
        cout << "Product  : " << productName << "\n";
        cout << "Price    : Rs. " << price << "\n";
        cout << "Quantity : " << quantity << "\n";
        cout << "Subtotal : Rs. " << calculateTotal() << "\n";
    }
    static void showTotalProducts() {
        cout << "Total Products in Cart: " << totalProducts << "\n";
    }
};
int Product::totalProducts = 0;
int main() {
    int n;
    cout << " E-Commerce Shopping Cart \n";
    cout << "How many products to add? ";
    cin >> n;
    Product cart[10];
    if (n > 10) { cout << "Max 10 allowed.\n"; return 1; }
    for (int i = 0; i < n; i++) {
        cout << "\n Product " << (i + 1) ;
        cart[i].getData();
    }
    cout << "\n SHOPPING CART \n";
    double grandTotal = 0;
    for (int i = 0; i < n; i++) {
        cart[i].display();
        grandTotal += cart[i].calculateTotal();
    }
    Product::showTotalProducts();
    cout << "GRAND TOTAL BILL: Rs. " << grandTotal << "\n";
    return 0;
}
