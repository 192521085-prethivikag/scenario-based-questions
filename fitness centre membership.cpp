#include <iostream>
#include <string>
using namespace std;
class Member {
private:
    int memberID;
    string name;
    string planType;
    double fee;
    static int totalMembers; 
public:
    void inputDetails() {
        cout << "\nEnter Member ID: ";
        cin >> memberID;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Choose Plan:\n";
        cout << "  1.500/month\n";
        cout << "  2.1000/month\n";
        cout << "  3.2000/month\n";
        cout << "Enter: ";
        int choice;
        cin >> choice;
        if (choice == 1)      planType = "Basic";
        else if (choice == 2) planType = "Standard";
        else if (choice == 3) planType = "Premium";
        else {
            cout << "Invalid .\n";
            planType = "Invalid";
            return;
        }
        calculateFee();
        totalMembers++;
    }
    void calculateFee() {
        if (planType == "Basic")        fee = 500;
        else if (planType == "Standard") fee = 1000;
        else if (planType == "Premium")  fee = 2000;
        else fee = 0;
    }
    void display() const {
        cout << "Member ID  : " << memberID << "\n";
        cout << "Name       : " << name << "\n";
        cout << "Plan       : " << planType << "\n";
        cout << "Monthly Fee: Rs. " << fee << "\n";
    }
    static void showTotal() {
        cout << "\nTotal Active Members: " << totalMembers << "\n";
    }
};
int Member::totalMembers = 0;
int main() {
    int n;
    cout << " Fitness Centre Membership System\n";
    cout << "No.of Members  ";
    cin >> n;
    Member members[10];
    if (n > 10) { cout << "Max 10 allowed.\n"; return 1; }
    for (int i = 0; i < n; i++) {
        cout << "\n Member " << (i + 1) << " ---";
        members[i].inputDetails();
    }
    cout << "\nMEMBERSHIP REPORT\n";
    for (int i = 0; i < n; i++) {
        members[i].display();
    }
    Member::showTotal();
    return 0;
}
