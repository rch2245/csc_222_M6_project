// NumberArrayClient.cpp
// Client program to test NumberArray class template
// Tests integer and double arrays with exception handling
// Precondition: NumberArray template class is properly implemented
// Postcondition: Demonstrates all NumberArray functionality with both types

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include "NumberArray.h"

using namespace std;

int main() {
    // Seed random number generator
    srand(static_cast<unsigned int>(time(0)));

    cout << fixed << setprecision(1);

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
    doubleArrayDefault.print();

    // Parameterized constructor - Integer array
    NumberArray<int> intArray(15);
    cout << "From constructor with parameters: Integer array of size "
         << intArray.getSize() << endl;
    intArray.print();

    // Parameterized constructor - Double array
    NumberArray<double> doubleArray(15);
    cout << "From constructor with parameters: Double array of size "
         << doubleArray.getSize() << endl;
    doubleArray.print();

    // ===== Test mutator =====
    cout << "\n----- Test mutator -----" << endl;

    // Fill integer array with random numbers (0-99)
    for (int i = 0; i < intArray.getSize(); i++) {
        intArray.setNumber(i, rand() % 100);
    }
    cout << "Integer array filled with numbers:" << endl;
    intArray.print();

    // Fill double array with random numbers (0.0-99.9)
    for (int i = 0; i < doubleArray.getSize(); i++) {
        double randomNum = (rand() % 1000) / 10.0;
        doubleArray.setNumber(i, randomNum);
    }
    cout << "Double array filled with numbers:" << endl;
    doubleArray.print();

    // Test out of bounds access with setNumber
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
    cout << "\n----- Test accessors -----" << endl;

    // Access valid indices
    cout << "Access integer item at index 5: " << intArray.getNumber(5) << endl;
    cout << "Access double item at index 5: " << doubleArray.getNumber(5) << endl;

    // Test out of bounds access with getNumber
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
    cout << "\nThe minimum value in the integer array is: "
         << intArray.findMin() << endl;
    cout << "The maximum value in the integer array is: "
         << intArray.findMax() << endl;
    cout << "The average of the values in the integer array is: "
         << intArray.findAverage() << endl;

    cout << "The minimum value in the double array is: "
         << doubleArray.findMin() << endl;
    cout << "The maximum value in the double array is: "
         << doubleArray.findMax() << endl;
    cout << "The average of the values in the double array is: "
         << doubleArray.findAverage() << endl;

    // ===== Print arrays =====
    cout << "\n----- Print arrays -----" << endl;
    cout << "Integer array:" << endl;
    intArray.print();
    cout << "Double array:" << endl;
    doubleArray.print();

    // ===== Test destructor =====
    cout << "\n----- Test destructor -----" << endl;
    cout << "Exiting program, destructor will be called to free memory." << endl;

    return 0;
}
