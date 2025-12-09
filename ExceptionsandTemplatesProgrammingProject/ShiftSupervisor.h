// ShiftSupervisor.h
// ShiftSupervisor class derived from Employee
// Represents a salaried employee who supervises a shift
// Precondition: Salary and bonus must be non-negative
// Postcondition: Creates valid ShiftSupervisor or throws appropriate exception

#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"
#include <string>
#include <stdexcept>

// Custom exception class for invalid salary
class InvalidSalary : public std::exception {
private:
    std::string message;
    double invalidSalary;

public:
    // Constructor
    // Precondition: salary is the invalid salary value that was provided
    // Postcondition: Creates exception with descriptive message
    InvalidSalary(double salary) : invalidSalary(salary) {
        message = "Invalid salary: " + std::to_string(salary) +
                  ". Salary cannot be negative.";
    }

    // Returns the exception message
    const char* what() const noexcept override {
        return message.c_str();
    }

    // Returns the invalid salary that caused the exception
    double getInvalidSalary() const {
        return invalidSalary;
    }
};

// Custom exception class for invalid bonus
class InvalidBonus : public std::exception {
private:
    std::string message;
    double invalidBonus;

public:
    // Constructor
    // Precondition: bonus is the invalid bonus value that was provided
    // Postcondition: Creates exception with descriptive message
    InvalidBonus(double bonus) : invalidBonus(bonus) {
        message = "Invalid bonus: " + std::to_string(bonus) +
                  ". Bonus cannot be negative.";
    }

    // Returns the exception message
    const char* what() const noexcept override {
        return message.c_str();
    }

    // Returns the invalid bonus that caused the exception
    double getInvalidBonus() const {
        return invalidBonus;
    }
};

// ShiftSupervisor class derived from Employee
class ShiftSupervisor : public Employee {
private:
    double annualSalary;
    double annualBonus;

    // Validates salary
    // Precondition: salary is the salary value to validate
    // Postcondition: Throws InvalidSalary if salary is negative
    void validateSalary(double salary) const {
        if (salary < 0) {
            throw InvalidSalary(salary);
        }
    }

    // Validates bonus
    // Precondition: bonus is the bonus value to validate
    // Postcondition: Throws InvalidBonus if bonus is negative
    void validateBonus(double bonus) const {
        if (bonus < 0) {
            throw InvalidBonus(bonus);
        }
    }

public:
    // Default constructor
    // Precondition: None
    // Postcondition: Creates ShiftSupervisor with default values (salary=0, bonus=0)
    ShiftSupervisor() : Employee(), annualSalary(0.0), annualBonus(0.0) {}

    // Parameterized constructor
    // Precondition: empNum 0-9999, salary and bonus must be non-negative
    // Postcondition: Creates ShiftSupervisor or throws appropriate exception
    ShiftSupervisor(const std::string& empName, int empNum, const std::string& date,
                    double salary, double bonus)
        : Employee(empName, empNum, date) {
        validateSalary(salary);
        validateBonus(bonus);
        annualSalary = salary;
        annualBonus = bonus;
    }

    // Setters
    // Precondition: salary must be non-negative
    // Postcondition: Sets annual salary or throws InvalidSalary
    void setAnnualSalary(double salary) {
        validateSalary(salary);
        annualSalary = salary;
    }

    // Precondition: bonus must be non-negative
    // Postcondition: Sets annual bonus or throws InvalidBonus
    void setAnnualBonus(double bonus) {
        validateBonus(bonus);
        annualBonus = bonus;
    }

    // Getters
    // Precondition: None
    // Postcondition: Returns the annual salary
    double getAnnualSalary() const {
        return annualSalary;
    }

    // Precondition: None
    // Postcondition: Returns the annual bonus
    double getAnnualBonus() const {
        return annualBonus;
    }

    // Override toString to include ShiftSupervisor-specific info
    // Precondition: None
    // Postcondition: Returns formatted string with all employee and supervisor details
    std::string toString() const override {
        return Employee::toString() + "\n" +
               "Annual Salary: $" + std::to_string(annualSalary) + "\n" +
               "Annual Bonus: $" + std::to_string(annualBonus);
    }
};

#endif // SHIFTSUPERVISOR_H
