#include <iostream>
#include <regex>
#include <ctime>
using namespace std;

// Function for phone no verification
bool is_valid_phone_no(const string &phone) {
    regex phone_pattern("^\\d{11}$");
    return regex_match(phone, phone_pattern);
    
}

// Function for date verification
bool is_valid_date_format(const string& date) {
    regex datePattern("^(\\d{2})-(\\d{2})-(\\d{4})$");
    smatch match;
    if (!regex_match(date, match, datePattern)){
        return false;
    }
    int day = stoi(match[1].str());
    int month = stoi(match[2].str());
    int year = stoi(match[3].str());

    // Get current date
    time_t t = time(0);
    tm* now = localtime(&t);
    int currentYear = now->tm_year + 1900;
    int currentMonth = now->tm_mon + 1;
    int currentDay = now->tm_mday;

    // Reject past dates
    if (year < currentYear) {
        throw invalid_argument("please don't enter  past date, ");
        return false;
    }
    if (year == currentYear && month < currentMonth){
        throw invalid_argument("please don't enter  past date, ");
        return false;
    }
    if (year == currentYear && month == currentMonth && day <= currentDay){
        throw invalid_argument("please don't enter  past date or present date, ");
        return false;
    }

    // Validate month
    if (month < 1 || month > 12){
        throw invalid_argument("Invalid Month, it should be between 1 to 12, ");
        return false;
    }
    // Days in each month
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    // Leap year adjustment
    if (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
        daysInMonth[1] = 29;
    }

    // Validate day
    if (day < 1 || day > daysInMonth[month - 1]){
        throw invalid_argument("Invalid date!");
         return false;
    }

    return true;
}


// Function for time verification
bool is_valid_time(const string& time) {
    regex timePattern("^(?:[01]?[0-9]|2[0-3]):([0-5]?[0-9])$");

    return regex_match(time, timePattern);
}

// Function for name verification
bool is_valid_full_name(const string &name) {
    regex name_pattern ("^[A-Za-z ]+$");
    return regex_match(name, name_pattern);

}


// Function for email verification
bool is_valid_email(const string &email) {
    regex email_pattern ("^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\\.[a-zA-Z]{2,}$");
    return regex_match(email, email_pattern);
}

// function for address
bool is_valid_postal_code(const string& postal_code) {
    regex pattern("^[A-Za-z0-9 ]+$");
    return regex_match(postal_code, pattern);
}

bool is_valid_house_number(const string& house_number) {
    regex pattern("^[0-9]+$");
    return regex_match(house_number, pattern);
}

bool isValidRoadName(const string& roadName) {
    return !roadName.empty();
}