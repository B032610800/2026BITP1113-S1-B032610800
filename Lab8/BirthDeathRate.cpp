#include <iostream>
using namespace std;

void getPopulation(int& population);
void getBirths(int& births);
void getDeaths(int& deaths);
void getYears(int& years);

int main()
{
    int P, births, deaths, years;

    getPopulation(P);
    getBirths(births);
    getDeaths(deaths);
    getYears(years);

    double B, D;
    double N;

    for (int year = 1; year <= years; year++)
    {
        B = static_cast<double>(births) / P;
        D = static_cast<double>(deaths) / P;

        N = P * (1 + B) * (1 - D);

        P = static_cast<int>(N);

        cout << "Projected population for Year "
            << year
            << " is "
            << P
            << endl;
    }

    return 0;
}

void getPopulation(int& P)
{
    cout << "Enter size of a population (Minimum 2): ";
    cin >> P;

    while (P < 2)
    {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> P;
    }
}

void getBirths(int& births)
{
    cout << "Enter approximate number of births (Annually): ";
    cin >> births;
}

void getDeaths(int& deaths)
{
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;
}

void getYears(int& years)
{
    cout << "Enter number of projected years (Minimum 1): ";
    cin >> years;

    while (years < 1)
    {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
    }
}