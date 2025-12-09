// Employee.h
// Employee base class with InvalidEmployeeNumber exception
// Precondition: Employee number must be between 0 and 9999
// Postcondition: Creates a valid Employee object or throws exception

#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <stdexcept>

// Custom exception class for invalid employee numbers
class InvalidEmployeeNumber : public std::exception {
private:
    std::string message;
    int invalidNumber;

public:
    // Constructor
    // Precondition: num is the invalid employee number that was provided
    // Postcondition: Creates exception with descriptive message
    InvalidEmployeeNumber(int num) : invalidNumber(num) {
        message = "Invalid employee number: " + std::to_string(num) +
                  ". Employee number must be between 0 and 9999.";
    }

    // Returns the exception message
    const char* what() const noexcept override {
        return message.c_str();
    }

    // Returns the invalid number that caused the exception
    int getInvalidNumber() const {
        return invalidNumber;
    }
};

// Employee base class
class Employee {
private:
    std::string name;
    int employeeNumber;
    std::string hireDate;

    // Validates employee number
    // Precondition: num is the employee number to validate
    // Postcondition: Returns true if valid (0-9999), throws InvalidEmployeeNumber otherwise
    void validateEmployeeNumber(int num) const {
        if (num < 0 || num > 9999) {
            throw InvalidEmployeeNumber(num);
        }
    }

public:
    // Default constructor
    // Precondition: None
    // Postcondition: Creates Employee with empty name, number 0, empty hire date
    Employee() : name(""), employeeNumber(0), hireDate("") {}

    // Parameterized constructor
    // Precondition: empNum must be between 0 and 9999
    // Postcondition: Creates Employee with given values or throws InvalidEmployeeNumber
    Employee(const std::string& empName, int empNum, const std::string& date)
        : name(empName), hireDate(date) {
        validateEmployeeNumber(empNum);
        employeeNumber = empNum;
    }

    // Virtual destructor for proper polymorphic behavior
    virtual ~Employee() {}

    // Setters
    // Precondition: Valid string for name
    // Postcondition: Sets the employee name
    void setName(const std::string& empName) {
        name = empName;
    }

    // Precondition: empNum must be between 0 and 9999
    // Postcondition: Sets employee number or throws InvalidEmployeeNumber
    void setEmployeeNumber(int empNum) {
        validateEmployeeNumber(empNum);
        employeeNumber = empNum;
    }

    // Precondition: Valid string for date
    // Postcondition: Sets the hire date
    void setHireDate(const std::string& date) {
        hireDate = date;
    }

    // Getters
    // Precondition: None
    // Postcondition: Returns the employee name
    std::string getName() const {
        return name;
    }

    // Precondition: None
    // Postcondition: Returns the employee number
    int getEmployeeNumber() const {
        return employeeNumber;
    }

    // Precondition: None
    // Postcondition: Returns the hire date
    std::string getHireDate() const {
        return hireDate;
    }

    // Virtual method for displaying employee information
    // Precondition: None
    // Postcondition: Returns formatted string with employee details
    virtual std::string toString() const {
        return "Name: " + name + "\n" +
               "Employee Number: " + std::to_string(employeeNumber) + "\n" +
               "Hire Date: " + hireDate;
    }
};

#endif // EMPLOYEE_H
