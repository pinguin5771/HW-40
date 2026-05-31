#include "Violation.h"
#include "FineDatabase.h"

int main()
{
    FineDatabase db;

    db.addViolation("AA1234BB", "10.05.2026", "Speeding", 340);
    db.addViolation("AA1234BB", "20.05.2026", "Illegal parking", 510);
    db.addViolation("BC5678CC", "15.04.2026", "Running a red light", 850);
    db.addViolation("KA1111AA", "12.03.2026", "Driving without a seat belt", 510);
    db.addViolation("BC5678CC", "01.06.2025", "Speeding", 680);
    db.addViolation("AE4321PK", "28.02.2026", "Illegal overtaking", 1190);
    db.addViolation("KA1111AA", "30.05.2025", "Using a mobile phone while driving", 510);

    int choice;

    do
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Add violation\n";
        cout << "2. Print all database\n";
        cout << "3. Search by number\n";
        cout << "4. Total fine\n";
        cout << "5. Pay fines\n";
        cout << "6. Search by period\n";
        cout << "0. Exit\n";
        cout << "=> ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            db.addViolation();
            break;

        case 2:
            db.printAll();
            break;

        case 3:
            db.printByNumber();
            break;

        case 4:
            db.totalFine();
            break;

        case 5:
            db.payFine();
            break;

        case 6:
            db.searchPeriod();
            break;

        case 0:
            cout << "Good bye.\n";
            break;

        default:
            cout << "Incorrect choice.\n";
        }

    } while (choice != 0);

    return 0;
}