#include <iostream>

using namespace std;

int main()
{
    int customers = 16500;
    const double energy = 0.15;
    const double citrus = 0.58;

    int energyCustomers = customers * energy;
    int citrusCustomers = energyCustomers * citrus;

    cout << "Out of 16500 customers around " << energyCustomers << " buy one or more energy drinks per week\n";
    cout << "of them, around " <<  citrusCustomers << " prefer citrus-flavored energy drinks";

    return 0;
}