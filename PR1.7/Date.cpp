#include "Date.h"
#include <iostream>
#include <sstream>
#include <cmath>

using namespace std;

Date::Date() {
    year = 2000;
    month = 1;
    day = 1;
}

Date::Date(unsigned int y, unsigned int m, unsigned int d) {
    Init(y, m, d);
}

Date::Date(const string& str)
{
    sscanf_s(str.c_str(), "%u.%u.%u", &year, &month, &day);
}

Date::Date(const Date& other)
{
    year = other.year;
    month = other.month;
    day = other.day;
}

void Date::Init(unsigned int y, unsigned int m, unsigned int d)
{
    setYear(y);
    setMonth(m);
    setDay(d);
}

void Date::Read()
{
    cout << "Year: ";
    cin >> year;

    cout << "Month: ";
    cin >> month;

    cout << "Day: ";
    cin >> day;
}

void Date::Display() const
{
    cout << toString() << endl;
}

string Date::toString() const
{
    stringstream ss;
    ss << year << "." << month << "." << day;
    return ss.str();
}

unsigned int Date::getYear() const { return year; }
unsigned int Date::getMonth() const { return month; }
unsigned int Date::getDay() const { return day; }

void Date::setYear(unsigned int y)
{
    if (y > 0)
        year = y;
}

void Date::setMonth(unsigned int m)
{
    if (m >= 1 && m <= 12)
        month = m;
}

void Date::setDay(unsigned int d)
{
    if (d >= 1 && d <= 31)
        day = d;
}

bool Date::isLeapYear() const
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

Date Date::addDays(int days) const
{
    Date temp = *this;
    temp.day += days;
    return temp;
}

Date Date::subtractDays(int days) const
{
    Date temp = *this;
    temp.day -= days;
    return temp;
}

int Date::daysBetween(const Date& other) const
{
    tm a = { 0 };
    tm b = { 0 };

    a.tm_year = year - 1900;
    a.tm_mon = month - 1;
    a.tm_mday = day;

    b.tm_year = other.year - 1900;
    b.tm_mon = other.month - 1;
    b.tm_mday = other.day;

    time_t t1 = mktime(&a);
    time_t t2 = mktime(&b);

    double seconds = difftime(t1, t2);

    return abs(seconds / (60 * 60 * 24));
}

Date& Date::operator=(const Date& other)
{
    if (this != &other)
    {
        year = other.year;
        month = other.month;
        day = other.day;
    }
    return *this;
}

bool Date::operator==(const Date& other) const
{
    return year == other.year && month == other.month && day == other.day;
}

bool Date::operator<(const Date& other) const
{
    if (year != other.year) return year < other.year;
    if (month != other.month) return month < other.month;
    return day < other.day;
}

bool Date::operator>(const Date& other) const
{
    return other < *this;
}