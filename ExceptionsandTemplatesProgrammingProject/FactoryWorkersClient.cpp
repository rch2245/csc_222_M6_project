// FactoryWorkersClient.cpp
// Menu-driven client program for Factory Workers with Exception Handling
// This program demonstrates exception handling for Employee hierarchy
// Precondition: User provides valid input when prompted
// Postcondition: Creates and displays employee records with validated data

#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

using namespace std;

// Function prototypes
void displayMenu();
void createProductionWorker();
void createShiftSupervisor();
void createTeamLeader();
void clearInput();

// Main function
// Precondition: None
// Postcondition: Runs the menu-driven program until user exits
int main() {
    int choice;
    bool running = true;

    cout << "====================================" << endl;
    cout << "  Factory Workers Management System" << endl;
    cout << "   Exception Handling Demonstration" << endl;
    cout << "====================================" << endl;

    while (running) {
        displayMenu();
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            clearInput();
            cout << "\nError: Please enter a valid number.\n" << endl;
            continue;
        }
        clearInput();

        switch (choice) {
            case 1:
                createProductionWorker();
                break;
            case 2:
                createShiftSupervisor();
                break;
            case 3:
                createTeamLeader();
                break;
            case 4:
                running = false;
                cout << "\nThank you for using the Factory Workers Management System!" << endl;
                break;
            default:
                cout << "\nInvalid choice. Please enter 1-4.\n" << endl;
        }
    }

    return 0;
}

// Displays the main menu
// Precondition: None
// Postcondition: Menu options are displayed to console
void displayMenu() {
    cout << "\n--- Main Menu ---" << endl;
    cout << "1. Add Production Worker" << endl;
    cout << "2. Add Shift Supervisor" << endl;
    cout << "3. Add Team Leader" << endl;
    cout << "4. Exit" << endl;
    cout << "-----------------" << endl;
}

// Clears the input stream
// Precondition: None
// Postcondition: Input stream is cleared and ready for next input
void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Creates a ProductionWorker with exception handling
// Precondition: None
// Postcondition: Valid ProductionWorker is created and displayed
void createProductionWorker() {
    string name, hireDate;
    int empNumber, shift;
    double payRate;
    bool validInput;

    cout << "\n=== Create Production Worker ===" << endl;

    // Get and validate name
    cout << "Enter employee name: ";
    getline(cin, name);

    // Get and validate employee number with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter employee number (0-9999): ";
        if (!(cin >> empNumber)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            // Test if the employee number is valid by creating a temporary Employee
            Employee temp;
            temp.setEmployeeNumber(empNumber);
            validInput = true;
        }
        catch (const InvalidEmployeeNumber& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get hire date
    cout << "Enter hire date (MM/DD/YYYY): ";
    getline(cin, hireDate);

    // Get and validate shift with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter shift (1=Day, 2=Night): ";
        if (!(cin >> shift)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            ProductionWorker temp;
            temp.setShift(shift);
            validInput = true;
        }
        catch (const InvalidShift& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get and validate pay rate with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter hourly pay rate: $";
        if (!(cin >> payRate)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            ProductionWorker temp;
            temp.setHourlyPayRate(payRate);
            validInput = true;
        }
        catch (const InvalidPayRate& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Create the ProductionWorker object
    try {
        ProductionWorker worker(name, empNumber, hireDate, shift, payRate);
        cout << "\n*** Production Worker Created Successfully ***" << endl;
        cout << "-------------------------------------------" << endl;
        cout << worker.toString() << endl;
        cout << "-------------------------------------------" << endl;
    }
    catch (const exception& e) {
        cout << "Error creating Production Worker: " << e.what() << endl;
    }
}

// Creates a ShiftSupervisor with exception handling
// Precondition: None
// Postcondition: Valid ShiftSupervisor is created and displayed
void createShiftSupervisor() {
    string name, hireDate;
    int empNumber;
    double salary, bonus;
    bool validInput;

    cout << "\n=== Create Shift Supervisor ===" << endl;

    // Get and validate name
    cout << "Enter employee name: ";
    getline(cin, name);

    // Get and validate employee number with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter employee number (0-9999): ";
        if (!(cin >> empNumber)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            Employee temp;
            temp.setEmployeeNumber(empNumber);
            validInput = true;
        }
        catch (const InvalidEmployeeNumber& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get hire date
    cout << "Enter hire date (MM/DD/YYYY): ";
    getline(cin, hireDate);

    // Get and validate annual salary with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter annual salary: $";
        if (!(cin >> salary)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            ShiftSupervisor temp;
            temp.setAnnualSalary(salary);
            validInput = true;
        }
        catch (const InvalidSalary& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get and validate annual bonus with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter annual bonus: $";
        if (!(cin >> bonus)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            ShiftSupervisor temp;
            temp.setAnnualBonus(bonus);
            validInput = true;
        }
        catch (const InvalidBonus& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Create the ShiftSupervisor object
    try {
        ShiftSupervisor supervisor(name, empNumber, hireDate, salary, bonus);
        cout << "\n*** Shift Supervisor Created Successfully ***" << endl;
        cout << "---------------------------------------------" << endl;
        cout << supervisor.toString() << endl;
        cout << "---------------------------------------------" << endl;
    }
    catch (const exception& e) {
        cout << "Error creating Shift Supervisor: " << e.what() << endl;
    }
}

// Creates a TeamLeader with exception handling
// Precondition: None
// Postcondition: Valid TeamLeader is created and displayed
void createTeamLeader() {
    string name, hireDate;
    int empNumber, shift, reqHours, attHours;
    double payRate, monthlyBonus;
    bool validInput;

    cout << "\n=== Create Team Leader ===" << endl;

    // Get and validate name
    cout << "Enter employee name: ";
    getline(cin, name);

    // Get and validate employee number with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter employee number (0-9999): ";
        if (!(cin >> empNumber)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            Employee temp;
            temp.setEmployeeNumber(empNumber);
            validInput = true;
        }
        catch (const InvalidEmployeeNumber& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get hire date
    cout << "Enter hire date (MM/DD/YYYY): ";
    getline(cin, hireDate);

    // Get and validate shift with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter shift (1=Day, 2=Night): ";
        if (!(cin >> shift)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            ProductionWorker temp;
            temp.setShift(shift);
            validInput = true;
        }
        catch (const InvalidShift& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get and validate pay rate with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter hourly pay rate: $";
        if (!(cin >> payRate)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            ProductionWorker temp;
            temp.setHourlyPayRate(payRate);
            validInput = true;
        }
        catch (const InvalidPayRate& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get and validate monthly bonus with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter monthly bonus: $";
        if (!(cin >> monthlyBonus)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            TeamLeader temp;
            temp.setMonthlyBonus(monthlyBonus);
            validInput = true;
        }
        catch (const InvalidMonthlyBonus& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get and validate required training hours with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter required training hours: ";
        if (!(cin >> reqHours)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            TeamLeader temp;
            temp.setRequiredTrainingHours(reqHours);
            validInput = true;
        }
        catch (const InvalidTrainingHours& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Get and validate attended training hours with exception handling
    validInput = false;
    while (!validInput) {
        cout << "Enter attended training hours: ";
        if (!(cin >> attHours)) {
            clearInput();
            cout << "Error: Please enter a valid number.\n";
            continue;
        }
        clearInput();

        try {
            TeamLeader temp;
            temp.setAttendedTrainingHours(attHours);
            validInput = true;
        }
        catch (const InvalidTrainingHours& e) {
            cout << "Exception caught: " << e.what() << endl;
            cout << "Please try again.\n";
        }
    }

    // Create the TeamLeader object
    try {
        TeamLeader leader(name, empNumber, hireDate, shift, payRate,
                          monthlyBonus, reqHours, attHours);
        cout << "\n*** Team Leader Created Successfully ***" << endl;
        cout << "-----------------------------------------" << endl;
        cout << leader.toString() << endl;
        cout << "-----------------------------------------" << endl;
    }
    catch (const exception& e) {
        cout << "Error creating Team Leader: " << e.what() << endl;
    }
}
