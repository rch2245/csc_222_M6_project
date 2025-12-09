// NumberArray.h
// NumberArray Class Template
// A template class for managing arrays of numeric types
// Throws out_of_range exceptions for invalid array indices
// Precondition: Template type T must support basic arithmetic operations
// Postcondition: Creates a dynamic array with specified functionality

#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

#include <stdexcept>
#include <string>
#include <iostream>
#include <iomanip>

template <typename T>
class NumberArray {
private:
    T* arr;           // Pointer to dynamically allocated array
    int size;         // Size of the array

    // Validates array index
    // Precondition: index is the index to validate
    // Postcondition: Throws out_of_range if index is invalid
    void validateIndex(int index) const {
        if (index < 0 || index >= size) {
            throw std::out_of_range("Index " + std::to_string(index) +
                " is out of bounds. Valid range: 0 to " + std::to_string(size - 1));
        }
    }

public:
    // Default constructor
    // Precondition: None
    // Postcondition: Creates array of size 10 initialized to 0
    NumberArray() : size(10) {
        arr = new T[size];
        for (int i = 0; i < size; i++) {
            arr[i] = T();  // Initialize with default value
        }
    }

    // Parameterized constructor
    // Precondition: s must be positive
    // Postcondition: Creates array of specified size initialized to 0
    NumberArray(int s) : size(s) {
        if (s <= 0) {
            size = 10;  // Default to 10 if invalid size provided
        }
        arr = new T[size];
        for (int i = 0; i < size; i++) {
            arr[i] = T();  // Initialize with default value
        }
    }

    // Copy constructor
    // Precondition: other is a valid NumberArray object
    // Postcondition: Creates a deep copy of the other array
    NumberArray(const NumberArray& other) : size(other.size) {
        arr = new T[size];
        for (int i = 0; i < size; i++) {
            arr[i] = other.arr[i];
        }
    }

    // Destructor
    // Precondition: None
    // Postcondition: Releases dynamically allocated memory
    ~NumberArray() {
        std::cout << "The destructor is running" << std::endl;
        delete[] arr;
    }

    // Assignment operator
    // Precondition: other is a valid NumberArray object
    // Postcondition: Performs deep copy and returns reference to this
    NumberArray& operator=(const NumberArray& other) {
        if (this != &other) {
            delete[] arr;
            size = other.size;
            arr = new T[size];
            for (int i = 0; i < size; i++) {
                arr[i] = other.arr[i];
            }
        }
        return *this;
    }

    // Sets a number at the specified index
    // Precondition: index must be within valid range (0 to size-1)
    // Postcondition: Sets value at index or throws out_of_range
    void setNumber(int index, T value) {
        validateIndex(index);
        arr[index] = value;
    }

    // Gets a number at the specified index
    // Precondition: index must be within valid range (0 to size-1)
    // Postcondition: Returns value at index or throws out_of_range
    T getNumber(int index) const {
        validateIndex(index);
        return arr[index];
    }

    // Finds the minimum value in the array
    // Precondition: Array must have at least one element
    // Postcondition: Returns the minimum value
    T findMin() const {
        T min = arr[0];
        for (int i = 1; i < size; i++) {
            if (arr[i] < min) {
                min = arr[i];
            }
        }
        return min;
    }

    // Finds the maximum value in the array
    // Precondition: Array must have at least one element
    // Postcondition: Returns the maximum value
    T findMax() const {
        T max = arr[0];
        for (int i = 1; i < size; i++) {
            if (arr[i] > max) {
                max = arr[i];
            }
        }
        return max;
    }

    // Calculates the average of all values in the array
    // Precondition: Array must have at least one element
    // Postcondition: Returns the average as a double
    double findAverage() const {
        double sum = 0.0;
        for (int i = 0; i < size; i++) {
            sum += static_cast<double>(arr[i]);
        }
        return sum / size;
    }

    // Returns the size of the array
    // Precondition: None
    // Postcondition: Returns the array size
    int getSize() const {
        return size;
    }

    // Prints all elements in the array
    // Precondition: None
    // Postcondition: Array elements are printed to console
    void print() const {
        for (int i = 0; i < size; i++) {
            std::cout << arr[i];
            if (i < size - 1) {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
};

#endif // NUMBERARRAY_H
