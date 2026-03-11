#include <iostream>
using namespace std;

int main() {

    int choice;
    float percentage, income;

    do {
        cout << "\n===== Scholarship Eligibility Checker =====\n";
        cout << "1. Check Eligibility\n";
        cout << "2. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) {

            cout << "\nEnter Academic Percentage: ";
            cin >> percentage;

            cout << "Enter Family Income: ";
            cin >> income;

            if(percentage >= 90 && income <= 300000) {
                cout << "\nFull Scholarship Approved 🎓\n";
            }
            else if(percentage >= 80 && income <= 400000) {
                cout << "\nHalf Scholarship Approved 🎓\n";
            }
            else if(percentage >= 70 && income <= 500000) {
                cout << "\nPartial Scholarship Approved 🎓\n";
            }
            else {
                cout << "\nSorry, Not Eligible for Scholarship.\n";
            }
        }

        else if(choice == 2) {
            cout << "\nProgram Closed.\n";
        }

        else {
            cout << "\nInvalid Choice.\n";
        }

    } while(choice != 2);

    return 0;
}