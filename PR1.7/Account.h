#pragma once
#include "Date.h"
#include <string>

using namespace std;

class Account
{
private:

    string owner;
    int accountNumber;
    Date openDate;
    double percent;
    double money;

public:

    Account();
    Account(string o, int num, Date d, double p, double m);

    void Init(string o, int num, Date d, double p, double m);

    void Read();
    void Display() const;
    string toString() const;

    string getOwner() const;
    int getAccountNumber() const;
    double getMoney() const;
    double getPercent() const;
    Date getOpenDate() const;

    void setOwner(string o);
    void setMoney(double m);
    void setPercent(double p);

    void changeOwner(string newOwner);

    void withdraw(double sum);
    void deposit(double sum);

    void addPercent();

    double toDollars(double rate) const;
    double toEuro(double rate) const;

    string moneyToWords() const;

    int daysFromOpen(const Date& today);
};