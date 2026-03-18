#pragma once
#include <string>

using namespace std;

class Date
{
private:
    unsigned int year;
    unsigned int month;
    unsigned int day;

public:

    Date();
    Date(unsigned int y, unsigned int m, unsigned int d);
    Date(const string& str);
    Date(const Date& other);

    void Init(unsigned int y, unsigned int m, unsigned int d);

  
    void Read();
    void Display() const;
    string toString() const;

    unsigned int getYear() const;
    unsigned int getMonth() const;
    unsigned int getDay() const;

    void setYear(unsigned int y);
    void setMonth(unsigned int m);
    void setDay(unsigned int d);

    bool isLeapYear() const;

    Date addDays(int days) const;
    Date subtractDays(int days) const;

    int daysBetween(const Date& other) const;

    Date& operator=(const Date& other);

    bool operator==(const Date& other) const;
    bool operator<(const Date& other) const;
    bool operator>(const Date& other) const;
};