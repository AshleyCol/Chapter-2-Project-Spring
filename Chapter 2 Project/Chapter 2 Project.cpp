#include <iostream>

using namespace std;

int main()
{
    float customers = 16500;
    float energyCustomers = 0.15;
    float citrusCustomers = 0.58;

    cout << "Out of 16500 customers around " << customers * energyCustomers << " buy one or more energy drinks per week\n";
    cout << "of them, around " << customers * energyCustomers * citrusCustomers << " prefer citrus-flavored energy drinks";

    return 0;
}