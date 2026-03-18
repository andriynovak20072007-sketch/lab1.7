#include <iostream>
#include "Account.h"
#include "Date.h"

using namespace std;

int main()
{
    cout << "===== CREATE OBJECTS =====\n";

    // створення дати
    Date d1(2024, 5, 10);

    // створення рахунку через конструктор
    Account a1("Ivan", 12345, d1, 5, 10000);

    cout << "\nInitial account:\n";
    a1.Display();


    cout << "\n===== ACCOUNT OPERATIONS =====\n";

    // покласти гроші
    a1.deposit(2000);

    // зняти гроші
    a1.withdraw(500);

    // нарахувати відсотки
    a1.addPercent();

    cout << "\nAfter operations:\n";
    a1.Display();


    cout << "\nConvert money:\n";

    cout << "In dollars: " << a1.toDollars(40) << endl;
    cout << "In euro: " << a1.toEuro(43) << endl;

    cout << "Money words: " << a1.moneyToWords() << endl;



    cout << "\n===== DATE OPERATIONS =====\n";

    Date d2(2025, 1, 1);

    // високосний рік
    if (d1.isLeapYear())
        cout << "Year is leap\n";
    else
        cout << "Year is not leap\n";

    // додавання днів
    Date future = d1.addDays(10);
    cout << "Date after 10 days: ";
    future.Display();

    // віднімання днів
    Date past = d1.subtractDays(5);
    cout << "Date minus 5 days: ";
    past.Display();

    // отримання частин дати
    cout << "Year: " << d1.getYear() << endl;
    cout << "Month: " << d1.getMonth() << endl;
    cout << "Day: " << d1.getDay() << endl;

    // порівняння дат
    if (d1 < d2)
        cout << "d1 earlier than d2\n";

    if (d1 == d2)
        cout << "dates are equal\n";

    if (d1 > d2)
        cout << "d1 later than d2\n";

    // різниця між датами
    cout << "Days between dates: " << d1.daysBetween(d2) << endl;

    Date today(2026, 3, 10);

    cout << "Days from open: " << a1.daysFromOpen(today) << endl;



    cout << "\n===== ASSIGNMENT =====\n";

    Date d3;
    d3 = d1; // присвоєння
    cout << "Assigned date: ";
    d3.Display();



    cout << "\n===== ARRAY OF OBJECTS =====\n";

    Account arr[2];

    arr[0] = a1;

    arr[1].Init("Petro", 22222, Date(2023, 1, 1), 4, 5000);

    for (int i = 0; i < 2; i++)
    {
        cout << "\nAccount " << i + 1 << ":\n";
        arr[i].Display();
    }




  

    return 0;
}