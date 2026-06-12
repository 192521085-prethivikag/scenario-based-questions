#include <iostream>
#include <string>
using namespace std;
class Warehouse {
private:
    int itemID;
    string name;
    int quantity;
    string location;
    static int totalItems;
public:
    void addItem() {
    cout << "\nEnter Item ID: ";
    cin >> itemID;
    cin.ignore();          
    cout << "Enter Item Name: ";
    getline(cin, name);    
    cout << "Enter Quantity: ";
    cin >> quantity;
    cin.ignore();     
    if (quantity < 0) {
        cout << "Invalid! Quantity cannot be negative. Set to 0.\n";
        quantity = 0;
    }
    cout << "Enter Storage Location: ";
    getline(cin, location); 
    totalItems++;
}
    void addStock(int amount) {
        if (amount <= 0) {
            return;
        }
        quantity += amount;
        cout << "New quantity: " << quantity << "\n";
    }
    void removeStock(int amount) {
        if (amount <= 0) {
            return;
        }
        if (amount > quantity) {
            cout << "Not enough stock Available: " << quantity << "\n";
            return;
        }
        quantity -= amount;
        cout << "Stock removed.New quantity: " << quantity << "\n";
    }
    void display() const {
        cout << "Item ID   : " << itemID << "\n";
        cout << "Name      : " << name << "\n";
        cout << "Quantity  : " << quantity << "\n";
        cout << "Location  : " << location << "\n";
    }
    int getID() const { return itemID; }
    static void showTotal() {
        cout << "\nTotal Items in Warehouse: " << totalItems << "\n";
    }
};
int Warehouse::totalItems = 0;
int main() {
    int n;
    cout << "Warehouse Inventory\n";
    cout << "No of items to add: ";
    cin >> n;
    Warehouse items[10];
    if (n > 10) { cout << "Max 10 allowed.\n"; return 1; }
    for (int i = 0; i < n; i++) {
        cout << "\nItem " << (i + 1);
        items[i].addItem();
    }
    cout << "\nINVENTORY REPORT\n";
    for (int i = 0; i < n; i++) {
        items[i].display();
    }
    Warehouse::showTotal();
    return 0;
}
