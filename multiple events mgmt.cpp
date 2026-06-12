#include <iostream>
#include <string>
using namespace std;
class Event {
private:
    string eventName;
    string participantName;
    int registrationID;
    static int totalParticipants;
public:
    void registerParticipant(int existingIDs[], int count) {
        cout << "\nEnter Event Name: ";
        cin.ignore();
        getline(cin, eventName);
        cout << "Enter Participant Name: ";
        getline(cin, participantName);
        cout << "Enter Registration ID: ";
        cin >> registrationID;
        for (int i = 0; i < count; i++) {
            if (existingIDs[i] == registrationID) {
                cout << "Error! Registration ID " << registrationID
                     << " already exists. Duplicate not allowed.\n";
                registrationID = -1; 
                return;
            }
        }
        totalParticipants++;
        cout << "Registered successfully!\n";
    }
    void display() const {
        if (registrationID == -1) {
            cout << "(Invalid/duplicate registration — skipped)\n";
            return;
        }
        cout << "Registration ID   : " << registrationID << "\n";
        cout << "Participant Name  : " << participantName << "\n";
        cout << "Event Name        : " << eventName << "\n";
    }
    int getID() const { return registrationID; }
    static void showTotal() {
        cout << "\nTotal Registered Participants: " << totalParticipants << "\n";
    }
};
int Event::totalParticipants = 0;
int main() {
    int n;
    cout << "How many registrations? ";
    cin >> n;

    Event registrations[10];
    int usedIDs[10]; 
    int validCount = 0;

    if (n > 10) { cout << "Max 10 allowed.\n"; return 1; }

    for (int i = 0; i < n; i++) {
        cout << "\n Registration " << (i + 1);
        registrations[i].registerParticipant(usedIDs, validCount);
        if (registrations[i].getID() != -1) {
            usedIDs[validCount] = registrations[i].getID();
            validCount++;
        }
    }
    cout << "\nREGISTRATION REPORT\n";
    for (int i = 0; i < n; i++) {
        registrations[i].display();
    }
    Event::showTotal();
    return 0;
}
