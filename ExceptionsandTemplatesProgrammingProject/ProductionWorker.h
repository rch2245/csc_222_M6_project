// ProductionWorker.h
// ProductionWorker class derived from Employee
// With InvalidShift and InvalidPayRate custom exceptions
// Precondition: Shift must be 1 (day) or 2 (night), pay rate must be non-negative
// Postcondition: Creates valid ProductionWorker or throws appropriate exception

#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"
#include <string>
#include <stdexcept>

// Custom exception class for invalid shift
class InvalidShift : public std::exception {
private:
    std::string message;
    int invalidShift;

public:
    // Constructor
    // Precondition: shift is the invalid shift value that was provided
    // Postcondition: Creates exception with descriptive message
    InvalidShift(int shift) : invalidShift(shift) {
        message = "Invalid shift: " + std::to_string(shift) +
                  ". Shift must be 1 (Day) or 2 (Night).";
    }

    // Returns the exception message
    const char* what() const noexcept override {
        return message.c_str();
    }

    // Returns the invalid shift that caused the exception
    int getInvalidShift() const {
        return invalidShift;
    }
};

// Custom exception class for invalid pay rate
class InvalidPayRate : public std::exception {
private:
    std::string message;
    double invalidRate;

public:
    // Constructor
    // Precondition: rate is the invalid pay rate that was provided
    // Postcondition: Creates exception with descriptive message
    InvalidPayRate(double rate) : invalidRate(rate) {
        message = "Invalid pay rate: " + std::to_string(rate) +
                  ". Pay rate cannot be negative.";
    }

    // Returns the exception message
    const char* what() const noexcept override {
        return message.c_str();
    }

    // Returns the invalid rate that caused the exception
    double getInvalidRate() const {
        return invalidRate;
    }
};

// ProductionWorker class derived from Employee
class ProductionWorker : public Employee {
private:
    int shift;          // 1 = Day, 2 = Night
    double hourlyPayRate;

    // Validates shift value
    // Precondition: s is the shift value to validate
    // Postcondition: Throws InvalidShift if shift is not 1 or 2
    void validateShift(int s) const {
        if (s != 1 && s != 2) {
            throw InvalidShift(s);
        }
    }

    // Validates pay rate
    // Precondition: rate is the pay rate to validate
    // Postcondition: Throws InvalidPayRate if rate is negative
    void validatePayRate(double rate) const {
        if (rate < 0) {
            throw InvalidPayRate(rate);
        }
    }

public:
    // Default constructor
    // Precondition: None
    // Postcondition: Creates ProductionWorker with default values (shift=1, rate=0.0)
    ProductionWorker() : Employee(), shift(1), hourlyPayRate(0.0) {}

    // Parameterized constructor
    // Precondition: empNum 0-9999, s must be 1 or 2, rate must be non-negative
    // Postcondition: Creates ProductionWorker or throws appropriate exception
    ProductionWorker(const std::string& empName, int empNum, const std::string& date,
                     int s, double rate)
        : Employee(empName, empNum, date) {
        validateShift(s);
        validatePayRate(rate);
        shift = s;
        hourlyPayRate = rate;
    }

    // Setters
    // Precondition: s must be 1 (Day) or 2 (Night)
    // Postcondition: Sets shift or throws InvalidShift
    void setShift(int s) {
        validateShift(s);
        shift = s;
    }

    // Precondition: rate must be non-negative
    // Postcondition: Sets hourly pay rate or throws InvalidPayRate
    void setHourlyPayRate(double rate) {
        validatePayRate(rate);
        hourlyPayRate = rate;
    }

    // Getters
    // Precondition: None
    // Postcondition: Returns the shift (1 or 2)
    int getShift() const {
        return shift;
    }

    // Precondition: None
    // Postcondition: Returns string representation of shift
    std::string getShiftName() const {
        return (shift == 1) ? "Day" : "Night";
    }

    // Precondition: None
    // Postcondition: Returns the hourly pay rate
    double getHourlyPayRate() const {
        return hourlyPayRate;
    }

    // Override toString to include ProductionWorker-specific info
    // Precondition: None
    // Postcondition: Returns formatted string with all employee and worker details
    std::string toString() const override {
        return Employee::toString() + "\n" +
               "Shift: " + getShiftName() + "\n" +
               "Hourly Pay Rate: $" + std::to_string(hourlyPayRate);
    }
};

#endif // PRODUCTIONWORKER_H
