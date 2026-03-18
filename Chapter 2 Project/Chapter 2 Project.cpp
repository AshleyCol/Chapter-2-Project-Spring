#include <iostream>

using namespace std;

// Program to calculate how much the ocean level rises
int main()
{
    // How many millimeters the ocean rises per year & variable to store result of calculations
    float yearlyRise = 1.5;
    float levelRisen = 0;


    //Calculation and output of results
    
    levelRisen = yearlyRise * 5;
    
    cout << "In 5 years the ocean will rise " << levelRisen << "mm" << endl;

    levelRisen = yearlyRise * 7;

    cout << "In 7 years the ocean will rise " << levelRisen << "mm" << endl;

    levelRisen = yearlyRise * 10;

    cout << "In 10 years the ocean will rise " << levelRisen << "mm" << endl;


    return 0;
}