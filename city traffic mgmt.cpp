#include <iostream>
#include <string>
using namespace std;
class Violation {
private:
    string vehicleNumber;
    string ownerName;
    string violationType;
    double fineAmount;
    static int totalViolations; 
public:
    void inputDetails() {
        cout << "\nEnter Vehicle Number: ";
        cin >> vehicleNumber;
        if (vehicleNumber.length() < 6) {
            cout << "Invalid \n";
            vehicleNumber = "INVALID";
            return;
        }
        cout << "Enter Owner Name: ";
        cin.ignore();
        getline(cin, ownerName);
        cout << "Choose Violation Type:\n";
        cout << "  1. Speeding\n";
        cout << "  2. Red Light Jump\n";
        cout << "  3. No Helmet\n";
        cout << "  4. Wrong Parking\n";
        cout << "Enter: ";
        int choice;
        cin >> choice;
        if (choice == 1)      violationType = "Speeding";
        else if (choice == 2) violationType = "Red Light Jump";
        else if (choice == 3) violationType = "No Helmet";
        else if (choice == 4) violationType = "Wrong Parking";
        else {
            cout << "Invalid choice!\n";
            violationType = "Unknown";
            return;
        }

        calculateFine();         
        totalViolations++;       
    }
    void calculateFine() {
        if (violationType == "Speeding") {
            fineAmount = 2000;
        }
        else if (violationType == "Red Light Jump") {
            fineAmount = 1500;
        }
        else if (violationType == "No Helmet")  {
        	fineAmount = 500;
		} 
        else if (violationType == "Wrong Parking") {
        	fineAmount = 300;
		}
        else {
        	fineAmount = 0;
		}
    }
    void display() const {
        cout << "Vehicle Number : " << vehicleNumber << "\n";
        cout << "Name     : " << ownerName << "\n";
        cout << "Violation      : " << violationType << "\n";
        cout << "Fine   :  " << fineAmount << "\n";
    }
    static void showTotal() {
        cout << "\nTotal Violations Recorded: " << totalViolations << "\n";
    }
};
int Violation::totalViolations = 0;
int main() {
    int n;
    cout << "Traffic Violation Management System\n";
    cout << "No.of violations ";
    cin >> n;
    Violation v[10]; 
    if (n > 10) { cout << "Max 10 allowed.\n"; return 1; }
    for (int i = 0; i < n; i++) {
        cout << "\n Violation " << (i + 1);
        v[i].inputDetails();
    }
    cout << "\nVIOLATION REPORT\n";
    for (int i = 0; i < n; i++) {
        v[i].display();
    }
    Violation::showTotal();
    return 0;
}
