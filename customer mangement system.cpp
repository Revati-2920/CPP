#include<iostream>
using namespace std;

class Customer {
private:
    int custo_ID;
    string F_Name;
    string M_Name;
    string L_Name;
    string Address;
    long long int mobile_no;

public:
    Customer() {
        custo_ID = -1;
        mobile_no = -1;
        F_Name = "";
        M_Name = "";
        L_Name = "";
        Address = "";
    }

    void read() {
        cout << "\nEnter Customer ID: ";
        cin >> custo_ID;
        cout << "Enter First Name: ";
        cin >> F_Name;
        cout << "Enter Middle Name: ";
        cin >> M_Name;
        cout << "Enter Last Name: ";
        cin >> L_Name;
        cout << "Enter Mobile Number: ";
        cin >> mobile_no;
        cout << "Enter Address: ";
        cin.ignore();
        getline(cin, Address);
    }

    void display() {
        if (custo_ID == -1) return;
        cout << "\n--- Customer Details ---";
        cout << "\nCustomer ID: " << custo_ID;
        cout << "\nFirst Name: " << F_Name;
        cout << "\nMiddle Name: " << M_Name;
        cout << "\nLast Name: " << L_Name;
        cout << "\nMobile Number: " << mobile_no;
        cout << "\nAddress: " << Address << endl;
    }

    void update() {
        int choice;
        cout << "\n--- Update Customer Info ---";
        cout << "\n1. First Name\n2. Middle Name\n3. Last Name\n4. Mobile Number\n5. Address\nEnter option to update: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter new First Name: ";
            cin >> F_Name;
            break;
        case 2:
            cout << "Enter new Middle Name: ";
            cin >> M_Name;
            break;
        case 3:
            cout << "Enter new Last Name: ";
            cin >> L_Name;
            break;
        case 4:
            cout << "Enter new Mobile Number: ";
            cin >> mobile_no;
            break;
        case 5:
            cout << "Enter new Address: ";
            cin.ignore();
            getline(cin, Address);
            break;
        default:
            cout << "Invalid option!";
        }
    }

    bool CheckisEmpty() {
        return custo_ID == -1;
    }
};

int main() {
    Customer c[10];
    int choice;

    do {
        cout << "\n\n--- Customer Management System ---";
        cout << "\n1. Read All Customer Data";
        cout << "\n2. Insert Customer at Position";
        cout << "\n3. Display All Customers";
        cout << "\n4. Update Customer";
        cout << "\n5. Delete Customer";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int n;
            cout << "\nEnter number of customers to read (max 10): ";
            cin >> n;
            if (n > 10 || n < 1) {
                cout << "Invalid number. Please enter between 1 and 10.";
                break;
            }
            for (int i = 0; i < n; i++) {
                cout << "\nEnter details for Customer " << i + 1 << ":";
                c[i].read();
            }
            break;
        }

        case 2: { // Insert at chosen position
            int pos;
            cout << "Enter the position to insert customer (1 to 10): ";
            cin >> pos;
            if (pos < 1 || pos > 10) {
                cout << "Invalid position!";
                break;
            }
            if (!c[pos - 1].CheckisEmpty()) {
                cout << "Position already occupied! Please delete it first.";
                break;
            }
            cout << "Enter customer details for position " << pos << ":";
            c[pos - 1].read();
            break;
        }

        case 3: {
            bool anyDisplayed = false;
            for (int i = 0; i < 10; i++) {
                if (!c[i].CheckisEmpty()) {
                    cout << "\nCustomer " << i + 1 << ":";
                    c[i].display();
                    anyDisplayed = true;
                }
            }
            if (!anyDisplayed) {
                cout << "No customers to display.";
            }
            break;
        }

        case 4: {
            int updateIndex;
            cout << "Enter customer number to update (1 to 10): ";
            cin >> updateIndex;
            if (updateIndex >= 1 && updateIndex <= 10) {
                if (!c[updateIndex - 1].CheckisEmpty()) {
                    c[updateIndex - 1].update();
                } else {
                    cout << "No customer exists at that position!";
                }
            } else {
                cout << "Invalid customer number!";
            }
            break;
        }

        case 5: { 
            int deleteIndex;
            cout << "Enter customer number to delete (1 to 10): ";
            cin >> deleteIndex;
            if (deleteIndex >= 1 && deleteIndex <= 10) {
                if (!c[deleteIndex - 1].CheckisEmpty()) {
                    c[deleteIndex - 1] = Customer();
                    cout << "Customer " << deleteIndex << " deleted successfully.";
                } else {
                    cout << "No customer exists at that position!";
                }
            } else {
                cout << "Invalid customer number!";
            }
            break;
        }

        case 6:
            cout << "Exiting program.";
            break;

        default:
            cout << "Invalid choice! Please enter 1-6.";
        }
    } while (choice != 6);

    return 0;
}

