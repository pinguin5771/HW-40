#include "FineDatabase.h"

void FineDatabase::addViolation()
{
    string carNumber;
    string date;
    string info;
    double fine;

    cin.ignore();

    cout << "Car number: ";
    getline(cin, carNumber);

    cout << "Date (DD.MM.YYYY): ";
    getline(cin, date);

    cout << "Fine description: ";
    getline(cin, info);

    cout << "Fine: ";
    cin >> fine;

    database[carNumber].push_back(Violation(date, info, fine));

    cout << "Violation added.\n";
}

void FineDatabase::printAll() const
{
    if (database.empty())
    {
        cout << "Database is empty.\n";
        return;
    }

    for (const auto& car : database)
    {
        cout << "\nCar number: " << car.first << endl;

        for (const auto& v : car.second)
        {
            cout << "Date: " << v.getDate()
                 << ", info: " << v.getInfo()
                 << ", fine: " << v.getFine() << endl;
        }
    }
}

void FineDatabase::printByNumber() const
{
    string number;

    cin.ignore();

    cout << "Enter car number: ";
    getline(cin, number);

    auto it = database.find(number);

    if (it == database.end())
    {
        cout << "Car with this number don't found.\n";
        return;
    }

    cout << "\nCar: " << it->first << endl;

    for (const auto& v : it->second)
    {
        cout << "Date: " << v.getDate()
             << ", info: " << v.getInfo()
             << ", fine: " << v.getFine() << endl;
    }
}

void FineDatabase::totalFine() const
{
    string number;

    cin.ignore();

    cout << "Enter car number: ";
    getline(cin, number);

    auto it = database.find(number);

    if (it == database.end())
    {
        cout << "Car with this number don't found.\n";
        return;
    }

    double sum = 0;

    for (const auto& v : it->second) sum += v.getFine();

    cout << "TOTAL FINE: " << sum << endl;
}

void FineDatabase::payFine()
{
    string number;

    cin.ignore();

    cout << "Enter car number: ";
    getline(cin, number);

    auto it = database.find(number);

    if (it == database.end())
    {
        cout << "Car with this number don't found.\n";
        return;
    }

    it->second.clear();

    cout << "All fines paid.\n";
}

void FineDatabase::searchPeriod() const
{
    string fromDate;
    string toDate;

    cin.ignore();

    cout << "Start date (DD.MM.YYYY): ";
    getline(cin, fromDate);

    cout << "Endd date (DD.MM.YYYY): ";
    getline(cin, toDate);

    bool found = false;

    for (const auto& car : database)
    {
        for (const auto& v : car.second)
        {
            if (v.getDate() >= fromDate && v.getDate() <= toDate)
            {
                cout << "Car: " << car.first
                    << ", date: " << v.getDate()
                    << ", info: " << v.getInfo()
                    << ", fine: " << v.getFine()
                    << endl;

                found = true;
            }
        }
    }

    if (!found)
        cout << "There are no violations.\n";
}

void FineDatabase::addViolation(const string& carNumber, const string& date,
    const string& info, int fine)
{
    database[carNumber].push_back(Violation(date, info, fine));
}
