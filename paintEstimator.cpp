#include <iostream>
#include <iomanip>
#include <cmath>
// Camilo Rendon
// INTRO TO C++

using namespace std;

// Function prototypes
double getPricePerGallon();
int getRooms();
int calcWallSpace(int rooms);
void calcPaint(int sqrFeet, double pricePaint, int& gallons, double& cost);
void calcLabor(int sqrFeet, double& hours, double& cost);

int main()
{
    // Variables for prices and costs
    double pricePaint;
    double paintCost;
    double laborHours;
    double laborCost;
    double totalCost;

    // Variables for rooms, wall space, and gallons
    int rooms;
    int squareFeet;
    int gallons;

    // Display program title
    cout << "Paint Job Estimator ..." << endl << endl;

    // Get the price of paint from the user
    pricePaint = getPricePerGallon();

    // Get the number of rooms
    rooms = getRooms();

    // Get and calculate the total wall space
    squareFeet = calcWallSpace(rooms);

    // Calculate gallons of paint and paint cost
    calcPaint(squareFeet, pricePaint, gallons, paintCost);

    // Calculate labor hours and labor cost
    calcLabor(squareFeet, laborHours, laborCost);

    // Calculate the total cost of the job
    totalCost = paintCost + laborCost;

    // Format decimal numbers to two decimal places
    cout << fixed << setprecision(2);

    // Display the final estimate
    cout << "\n\tPaint Job Estimate" << endl;

    // Display paint information
    cout << "\nPaint ..." << endl;
    cout << "Gallons of Paint:\t" << gallons << endl;
    cout << "Cost of Paint:\t\t$ " << paintCost << endl;

    // Display labor information
    cout << "\nLabor ..." << endl;
    cout << "Hours of Labor:\t\t" << laborHours << endl;
    cout << "Cost of Labor:\t\t$ " << laborCost << endl;

    // Display the total cost
    cout << "\nTotal Cost:\t\t$ " << totalCost << endl;

    return 0;
}

// Gets the price of paint per gallon
double getPricePerGallon()
{
    double price;

    // Ask the user for the price
    cout << "Price per gallon of paint (>=0): ";
    cin >> price;

    // Validate that the price is not negative
    while (price < 0)
    {
        cout << "Error ... Invalid price per gallon of paint. Try again."
            << endl;

        cout << "Price per gallon of paint (>=0): ";
        cin >> price;
    }

    // Return the valid price
    return price;
}

// Gets the number of rooms to be painted
int getRooms()
{
    int rooms;

    // Ask the user for the number of rooms
    cout << "\nNumber of rooms to be painted (>=1): ";
    cin >> rooms;

    // Validate that there is at least one room
    while (rooms < 1)
    {
        cout << "Error ... Invalid number of rooms. Try again." << endl;

        cout << "Number of rooms to be painted (>=1): ";
        cin >> rooms;
    }

    // Return the valid number of rooms
    return rooms;
}

// Gets the wall space for each room
int calcWallSpace(int rooms)
{
    int wallSpace;
    int totalWallSpace = 0;

    cout << "\nSquare feet of wall space (>=25)" << endl;

    // Repeat once for each room
    for (int room = 1; room <= rooms; room++)
    {
        // Ask for the wall space of the current room
        cout << "\tRoom " << room << ": ";
        cin >> wallSpace;

        // Validate that the wall space is at least 25
        while (wallSpace < 25)
        {
            cout << "\tError ... Incorrect wall space for the room. Try again."
                << endl;

            cout << "\tRoom " << room << ": ";
            cin >> wallSpace;
        }

        // Add the room wall space to the total
        totalWallSpace += wallSpace;
    }

    // Return the total wall space
    return totalWallSpace;
}

// Calculates the gallons of paint and the paint cost
void calcPaint(int sqrFeet, double pricePaint, int& gallons, double& cost)
{
    // Calculate gallons and round up to the next whole gallon
    gallons = static_cast<int>(ceil(sqrFeet / 115.0));

    // Calculate the total cost of the paint
    cost = gallons * pricePaint;
}

// Calculates labor hours and labor cost
void calcLabor(int sqrFeet, double& hours, double& cost)
{
    // Calculate labor hours based on eight hours per 115 square feet
    hours = (sqrFeet / 115.0) * 8.0;

    // Calculate labor cost at $25 per hour
    cost = hours * 25.0;
}