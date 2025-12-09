// main.cpp
// Main Program - Project Selection Menu
// Allows user to select which project to run:
// 1. Factory Workers with Encapsulated Exceptions
// 2. NumberArray Class Template
// Precondition: None
// Postcondition: Runs selected project until user exits

#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
#include <cstdlib>
#include <ctime>

// Include all header files
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"
#include "NumberArray.h"

using namespace std;

// ================== Function Prototypes ==================
void displayMainMenu();
void clearInput();

// Project 1: Factory Workers Functions
void runFactoryWorkersProject();
void displayFactoryMenu();
void createProductionWorker();
void createShiftSupervisor();
void createTeamLeader();

// Project 2: NumberArray Template Functions
void runNumberArrayProject();

// ================== Main Function ==================
int main() {
    int choice;
    bool running = true;

    cout << "========================================" << endl;
    cout << "  Templates and Exceptions Programming" << endl;
    cout << "           Project Selection" << endl;
    cout << "========================================" << endl;

    while (running) {
        displayMainMenu();
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            clearInput();
            cout << "\nError: Please enter a valid number.\n" << endl;
            continue;
        }
        clearInput();

        switch (choice) {
            case 1:
                runFactoryWorkersProject();
                break;
            case 2:
                runNumberArrayProject();
                break;
            case 3:
                running = false;
                cout << "\nThank you for using the program!" << endl;
                break;
            default:
                cout << "\nInvalid choice. Please enter 1-3.\n" << endl;
        }
    }

    return 0;
}

// ================== Utility Functions ==================

// Displays the main project selection menu
void displayMainMenu() {
    cout << "\n======== Main Menu ========" << endl;
    cout << "1. Project 1: Factory Workers (Encapsulated Exceptions)" << endl;
    cout << "2. Project 2: NumberArray Class Template" << endl;
    cout << "3. Exit Program" << endl;
    cout << "===========================" << endl;
}

// Clears the input stream
void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// ================== Project 1: Factory Workers ==================

// Runs the Factory Workers project
void runFactoryWorkersProject() {
    int choice;
    bool running = true;

    cout << "\n====================================" << endl;
    cout << "  Factory Workers Management System" << endl;
    cout << "   Exception Handling Demonstration" << endl;
    cout << "====================================" << endl;

    while (running) {
        displayFactoryMenu();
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
                cout << "\nReturning to main menu..." << endl;
                break;
            default:
                cout << "\nInvalid choice. Please enter 1-4.\n" << endl;
        }
    }
}

// Displays the Factory Workers menu
void displayFactoryMenu() {
    cout << "\n--- Factory Workers Menu ---" << endl;
    cout << "1. Add Production Worker" << endl;
    cout << "2. Add Shift Supervisor" << endl;
    cout << "3. Add Team Leader" << endl;
    cout << "4. Return to Main Menu" << endl;
    cout << "----------------------------" << endl;
}

// Creates a ProductionWorker with exception handling
void createProductionWorker() {
    string name, hireDate;
    int empNumber, shift;
    double payRate;
    bool validInput;

    cout << "\n=== Create Production Worker ===" << endl;

    cout << "Enter employee name: ";
    getline(cin, name);

    // Validate employee number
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

    cout << "Enter hire date (MM/DD/YYYY): ";
    getline(cin, hireDate);

    // Validate shift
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

    // Validate pay rate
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

    // Create the ProductionWorker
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
void createShiftSupervisor() {
    string name, hireDate;
    int empNumber;
    double salary, bonus;
    bool validInput;

    cout << "\n=== Create Shift Supervisor ===" << endl;

    cout << "Enter employee name: ";
    getline(cin, name);

    // Validate employee number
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

    cout << "Enter hire date (MM/DD/YYYY): ";
    getline(cin, hireDate);

    // Validate salary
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

    // Validate bonus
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

    // Create the ShiftSupervisor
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
void createTeamLeader() {
    string name, hireDate;
    int empNumber, shift, reqHours, attHours;
    double payRate, monthlyBonus;
    bool validInput;

    cout << "\n=== Create Team Leader ===" << endl;

    cout << "Enter employee name: ";
    getline(cin, name);

    // Validate employee number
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

    cout << "Enter hire date (MM/DD/YYYY): ";
    getline(cin, hireDate);

    // Validate shift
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

    // Validate pay rate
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

    // Validate monthly bonus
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

    // Validate required training hours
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

    // Validate attended training hours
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

    // Create the TeamLeader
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

// ================== Project 2: NumberArray Template ==================

// Runs the NumberArray Template project
void runNumberArrayProject() {
    // Seed random number generator
    srand(static_cast<unsigned int>(time(0)));

    cout << "\n========================================" << endl;
    cout << "  NumberArray Class Template Demo" << endl;
    cout << "========================================" << endl;

    // ===== Test constructors =====
    cout << "----- Test constructors -----" << endl;

    // Default constructor - Integer array
    NumberArray<int> intArrayDefault;
    cout << "From default constructor: Integer array of size "
         << intArrayDefault.getSize() << endl;
    intArrayDefault.print();

    // Default constructor - Double array
    NumberArray<double> doubleArrayDefault;
    cout << "From default constructor: Double array of size "
         << doubleArrayDefault.getSize() << endl;
    cout << fixed << setprecision(1);
    doubleArrayDefault.print();
    cout.unsetf(ios::fixed);

    // Parameterized constructor - Integer array
    NumberArray<int> intArray(15);
    cout << "From constructor with parameters: Integer array of size "
         << intArray.getSize() << endl;
    intArray.print();

    // Parameterized constructor - Double array
    NumberArray<double> doubleArray(15);
    cout << "From constructor with parameters: Double array of size "
         << doubleArray.getSize() << endl;
    cout << fixed << setprecision(1);
    doubleArray.print();
    cout.unsetf(ios::fixed);

    // ===== Test mutator =====
    cout << "----- Test mutator -----" << endl;

    // Fill integer array with random numbers
    for (int i = 0; i < intArray.getSize(); i++) {
        intArray.setNumber(i, rand() % 100);
    }
    cout << "Integer array filled with numbers:" << endl;
    intArray.print();

    // Fill double array with random numbers
    for (int i = 0; i < doubleArray.getSize(); i++) {
        double randomNum = (rand() % 1000) / 10.0;
        doubleArray.setNumber(i, randomNum);
    }
    cout << "Double array filled with numbers:" << endl;
    cout << fixed << setprecision(1);
    doubleArray.print();
    cout.unsetf(ios::fixed);

    // Test out of bounds with setNumber
    cout << "\nTrying to set a number with an out of bounds index (20):" << endl;

    cout << "Integer array ..." << endl;
    try {
        intArray.setNumber(20, 100);
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }

    cout << "Double Array ..." << endl;
    try {
        doubleArray.setNumber(20, 100.0);
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }

    // ===== Test accessors =====
    cout << "----- Test accessors -----" << endl;

    cout << "Access integer item at index 5: " << intArray.getNumber(5) << endl;
    cout << "Access double item at index 5: " << fixed << setprecision(1) << doubleArray.getNumber(5) << endl;
    cout.unsetf(ios::fixed);

    // Test out of bounds with getNumber
    cout << "\nTrying to access a number with an out of bounds index (20):" << endl;

    cout << "Integer array ..." << endl;
    try {
        int value = intArray.getNumber(20);
        cout << "Value: " << value << endl;
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }

    cout << "Double array ..." << endl;
    try {
        double value = doubleArray.getNumber(20);
        cout << "Value: " << value << endl;
    }
    catch (const out_of_range& e) {
        cout << "The index is out of the bounds of the array, number not stored" << endl;
    }

    // Test min, max, average
    cout << "The minimum value in the integer array is: "
         << intArray.findMin() << endl;
    cout << "The maximum value in the integer array is: "
         << intArray.findMax() << endl;
    cout << fixed << setprecision(1);
    cout << "The average of the values in the integer array is: "
         << intArray.findAverage() << endl;

    cout << "The minimum value in the double array is: "
         << doubleArray.findMin() << endl;
    cout << "The maximum value in the double array is: "
         << doubleArray.findMax() << endl;
    cout << "The average of the values in the double array is: "
         << doubleArray.findAverage() << endl;
    cout.unsetf(ios::fixed);

    // ===== Print arrays =====
    cout << "----- Print arrays -----" << endl;
    cout << "Integer array:" << endl;
    intArray.print();
    cout << "Double array:" << endl;
    cout << fixed << setprecision(1);
    doubleArray.print();
    cout.unsetf(ios::fixed);

    // ===== Test destructor =====
    cout << "----- Test destructor -----" << endl;
    cout << "Exiting program, destructor will be called to free memory." << endl;
}
