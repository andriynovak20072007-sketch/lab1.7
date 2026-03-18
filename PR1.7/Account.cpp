#include "Account.h"
#include <iostream>
#include <sstream>

using namespace std;

Account::Account()
{
    owner = "unknown";
    accountNumber = 0;
    percent = 0;
    money = 0;
}

Account::Account(string o, int num, Date d, double p, double m)
{
    Init(o, num, d, p, m);
}

void Account::Init(string o, int num, Date d, double p, double m)
{
    owner = o;
    accountNumber = num;
    openDate = d;
    percent = p;
    money = m;
}

void Account::Read()
{
    cout << "Owner: ";
    cin >> owner;

    cout << "Account number: ";
    cin >> accountNumber;

    cout << "Percent: ";
    cin >> percent;

    cout << "Money: ";
    cin >> money;

    cout << "Open date:" << endl;
    openDate.Read();
}

void Account::Display() const
{
    cout << toString() << endl;
}

string Account::toString() const
{
    stringstream ss;

    ss << "Owner: " << owner << endl;
    ss << "Account: " << accountNumber << endl;
    ss << "Money: " << money << " грн" << endl;
    ss << "Percent: " << percent << "%" << endl;
    ss << "Open date: " << openDate.toString() << endl;

    return ss.str();
}

string Account::getOwner() const { return owner; }
int Account::getAccountNumber() const { return accountNumber; }
double Account::getMoney() const { return money; }
double Account::getPercent() const { return percent; }
Date Account::getOpenDate() const { return openDate; }

void Account::setOwner(string o)
{
    if (o != "")
        owner = o;
}

void Account::setMoney(double m)
{
    if (m >= 0)
        money = m;
}

void Account::setPercent(double p)
{
    if (p >= 0)
        percent = p;
}

void Account::changeOwner(string newOwner)
{
    owner = newOwner;
}

void Account::withdraw(double sum)
{
    if (sum > 0 && sum <= money)
        money -= sum;
}

void Account::deposit(double sum)
{
    if (sum > 0)
        money += sum;
}

void Account::addPercent()
{
    money += money * percent / 100;
}

double Account::toDollars(double rate) const
{
    return money / rate;
}

double Account::toEuro(double rate) const
{
    return money / rate;
}

string Account::moneyToWords() const
{
    stringstream ss;
    ss << money << " грн";
    return ss.str();
}

int Account::daysFromOpen(const Date& today)
{
    int days = openDate.daysBetween(today);
    percent += days * 0.01;
    return days;
}