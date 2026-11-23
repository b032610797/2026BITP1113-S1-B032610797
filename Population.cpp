#include <iostream>
using namespace std;

// Function prototypes
void getInput(int&, int&, int&, int&);
double calculateRate(int, int);
void displayProjection(int, double, double, int);

int main() {
    int startPop, births, deaths, years;
    double birthRate, deathRate;

    // Function call to get all inputs
    getInput(startPop, births, deaths, years);

    // Calculate annual birth rate and death rate
    birthRate = calculateRate(births, startPop);
    deathRate = calculateRate(deaths, startPop);

    // Calculate and display projected population for each year
    displayProjection(startPop, birthRate, deathRate, years);

    return 0;
}

// Function definition
void getInput(int& pop, int& numBirths, int& numDeaths, int& numYears) {
   
    cout << "Enter size of a population (Minimum 2): ";
    cin >> pop;
    while (pop < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> pop;
    }

    // Get approximate annual births and deaths
    cout << "Enter approximate number of births (Annually): ";
    cin >> numBirths;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> numDeaths;

    cout << "Enter number of projected years (Minimum 1): ";
    cin >> numYears;
    while (numYears < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> numYears;
    }
}

// Function definition to compute birth/death rate using static_cast
double calculateRate(int count, int population) {
    return static_cast<double>(count) / population;
}

// Function definition to calculate and display yearly projected population
void displayProjection(int currentPop, double birthRate, double deathRate, int years) {
    int newPop;

    for (int i = 1; i <= years; i++) {
        
        newPop = static_cast<int>(currentPop * (1 + birthRate) * (1 - deathRate));
        cout << "Projected population for Year " << i << " is " << newPop << endl;

        // Update previous population size (P) for the next year
        currentPop = newPop;
    }
}