#include <iostream>
#include <iomanip>
#include "AirgeadBanking.h"

using namespace std;

// Constructor
AirgeadBanking::AirgeadBanking()
{
    initialInvestment = 0.0;
    monthlyDeposit = 0.0;
    annualInterest = 0.0;
    years = 0;
}

// Collect investment information from user
void AirgeadBanking::getUserInput()
{
    cout << "**********************************" << endl;
    cout << "******** Data Input **************" << endl;

    cout << "Initial Investment Amount: $";
    cin >> initialInvestment;

    cout << "Monthly Deposit: $";
    cin >> monthlyDeposit;

    cout << "Annual Interest (%): ";
    cin >> annualInterest;

    cout << "Number of Years: ";
    cin >> years;

    cout << endl;
}

// Calculate growth without monthly deposits
void AirgeadBanking::displayWithoutDeposits()
{
    double balance = initialInvestment;
    double yearlyInterest = 0.0;

    cout << endl;
    cout << "Balance and Interest Without Additional Monthly Deposits" << endl;
    cout << "========================================================" << endl;
    cout << "Year\t\tYear End Balance\tYear End Earned Interest" << endl;
    cout << "--------------------------------------------------------" << endl;

    for (int year = 1; year <= years; ++year)
    {
        yearlyInterest = 0.0;

        for (int month = 1; month <= 12; ++month)
        {
            double interest =
                balance * ((annualInterest / 100.0) / 12.0);

            yearlyInterest += interest;
            balance += interest;
        }

        cout << fixed << setprecision(2);

        cout << year << "\t\t$"
            << balance << "\t\t\t$"
            << yearlyInterest << endl;
    }

    cout << endl;
}

// Calculate growth with monthly deposits
void AirgeadBanking::displayWithDeposits()
{
    double balance = initialInvestment;
    double yearlyInterest = 0.0;

    cout << endl;
    cout << "Balance and Interest With Additional Monthly Deposits" << endl;
    cout << "=====================================================" << endl;
    cout << "Year\t\tYear End Balance\tYear End Earned Interest" << endl;
    cout << "-----------------------------------------------------" << endl;

    for (int year = 1; year <= years; ++year)
    {
        yearlyInterest = 0.0;

        for (int month = 1; month <= 12; ++month)
        {
            balance += monthlyDeposit;

            double interest =
                balance * ((annualInterest / 100.0) / 12.0);

            yearlyInterest += interest;
            balance += interest;
        }

        cout << fixed << setprecision(2);

        cout << year << "\t\t$"
            << balance << "\t\t\t$"
            << yearlyInterest << endl;
    }

    cout << endl;
}