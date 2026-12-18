#include "AirgeadBanking.h"

int main()
{
    AirgeadBanking investment;

    investment.getUserInput();

    investment.displayWithoutDeposits();

    investment.displayWithDeposits();

    return 0;
}