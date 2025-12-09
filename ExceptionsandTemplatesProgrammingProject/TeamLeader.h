// TeamLeader.h
// TeamLeader class derived from ProductionWorker
// Represents a production worker who leads a team
// Precondition: Training hours and bonus must be non-negative
// Postcondition: Creates valid TeamLeader or throws appropriate exception

#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"
#include <string>
#include <stdexcept>

// Custom exception class for invalid training hours
class InvalidTrainingHours : public std::exception {
private:
    std::string message;
    int invalidHours;

public:
    // Constructor
    // Precondition: hours is the invalid training hours value that was provided
    // Postcondition: Creates exception with descriptive message
    InvalidTrainingHours(int hours) : invalidHours(hours) {
        message = "Invalid training hours: " + std::to_string(hours) +
                  ". Training hours cannot be negative.";
    }

    // Returns the exception message
    const char* what() const noexcept override {
        return message.c_str();
    }

    // Returns the invalid hours that caused the exception
    int getInvalidHours() const {
        return invalidHours;
    }
};

// Custom exception class for invalid monthly bonus
class InvalidMonthlyBonus : public std::exception {
private:
    std::string message;
    double invalidBonus;

public:
    // Constructor
    // Precondition: bonus is the invalid bonus value that was provided
    // Postcondition: Creates exception with descriptive message
    InvalidMonthlyBonus(double bonus) : invalidBonus(bonus) {
        message = "Invalid monthly bonus: " + std::to_string(bonus) +
                  ". Monthly bonus cannot be negative.";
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

// TeamLeader class derived from ProductionWorker
class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

    // Validates training hours
    // Precondition: hours is the training hours value to validate
    // Postcondition: Throws InvalidTrainingHours if hours is negative
    void validateTrainingHours(int hours) const {
        if (hours < 0) {
            throw InvalidTrainingHours(hours);
        }
    }

    // Validates monthly bonus
    // Precondition: bonus is the bonus value to validate
    // Postcondition: Throws InvalidMonthlyBonus if bonus is negative
    void validateMonthlyBonus(double bonus) const {
        if (bonus < 0) {
            throw InvalidMonthlyBonus(bonus);
        }
    }

public:
    // Default constructor
    // Precondition: None
    // Postcondition: Creates TeamLeader with default values
    TeamLeader() : ProductionWorker(), monthlyBonus(0.0),
                   requiredTrainingHours(0), attendedTrainingHours(0) {}

    // Parameterized constructor
    // Precondition: empNum 0-9999, shift 1 or 2, pay rate non-negative,
    //               bonus non-negative, training hours non-negative
    // Postcondition: Creates TeamLeader or throws appropriate exception
    TeamLeader(const std::string& empName, int empNum, const std::string& date,
               int shift, double payRate, double bonus,
               int reqHours, int attHours)
        : ProductionWorker(empName, empNum, date, shift, payRate) {
        validateMonthlyBonus(bonus);
        validateTrainingHours(reqHours);
        validateTrainingHours(attHours);
        monthlyBonus = bonus;
        requiredTrainingHours = reqHours;
        attendedTrainingHours = attHours;
    }

    // Setters
    // Precondition: bonus must be non-negative
    // Postcondition: Sets monthly bonus or throws InvalidMonthlyBonus
    void setMonthlyBonus(double bonus) {
        validateMonthlyBonus(bonus);
        monthlyBonus = bonus;
    }

    // Precondition: hours must be non-negative
    // Postcondition: Sets required training hours or throws InvalidTrainingHours
    void setRequiredTrainingHours(int hours) {
        validateTrainingHours(hours);
        requiredTrainingHours = hours;
    }

    // Precondition: hours must be non-negative
    // Postcondition: Sets attended training hours or throws InvalidTrainingHours
    void setAttendedTrainingHours(int hours) {
        validateTrainingHours(hours);
        attendedTrainingHours = hours;
    }

    // Getters
    // Precondition: None
    // Postcondition: Returns the monthly bonus
    double getMonthlyBonus() const {
        return monthlyBonus;
    }

    // Precondition: None
    // Postcondition: Returns the required training hours
    int getRequiredTrainingHours() const {
        return requiredTrainingHours;
    }

    // Precondition: None
    // Postcondition: Returns the attended training hours
    int getAttendedTrainingHours() const {
        return attendedTrainingHours;
    }

    // Override toString to include TeamLeader-specific info
    // Precondition: None
    // Postcondition: Returns formatted string with all employee details
    std::string toString() const override {
        return ProductionWorker::toString() + "\n" +
               "Monthly Bonus: $" + std::to_string(monthlyBonus) + "\n" +
               "Required Training Hours: " + std::to_string(requiredTrainingHours) + "\n" +
               "Attended Training Hours: " + std::to_string(attendedTrainingHours);
    }
};

#endif // TEAMLEADER_H
