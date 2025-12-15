// Chap6program5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <cmath>

// Constants
const int sqft = 110;
const int hrs = 8;
const double rate = 25.0;

// Function declarations
int getNumberOfRooms();
double getPricePerGallon();
double getRoom(int roomIndex);
int calculateGallonsRequired(double totalSquareFeet);
int calculateHoursRequired(int gallons);

int main()
{
    std::cout << std::fixed << std::setprecision(2);

    int rooms = getNumberOfRooms();
    double pricePerGallon = getPricePerGallon();

	double totalSquareFeet = 0.0; // accumulate total square feet
    for (int i = 1; i <= rooms; ++i) {
        totalSquareFeet += getRoom(i);
    }

    int gallons = calculateGallonsRequired(totalSquareFeet);
    int hours = calculateHoursRequired(gallons);

	double paintCost = gallons * pricePerGallon; // basic calculations
	double laborCost = hours * rate; // basic calculations
	double totalCost = paintCost + laborCost; // basic calculations
    // A whole lot of questions
    std::cout << "\nEstimate for painting job:\n";
    std::cout << "Total square feet to paint: " << totalSquareFeet << " sq ft\n";
    std::cout << "Gallons of paint required: " << gallons << "\n";
    std::cout << "Hours of labor required: " << hours << "\n";
    std::cout << "Cost of the paint: $" << paintCost << "\n";
    std::cout << "Labor charges: $" << laborCost << "\n";
    std::cout << "Total cost of the paint job: $" << totalCost << "\n";

    return 0;
}

int getNumberOfRooms() //Function to get number of rooms
{
	int rooms = 0;// number of rooms
    while (true) {
        std::cout << "Enter the number of rooms to be painted: ";
        if (!(std::cin >> rooms)) {
            std::cin.clear();
        }
		if (rooms < 1) {// validate input
            std::cout << "Number of rooms must be at least 1.\n";
            continue;
        }
        break;
    }
    return rooms;
}

double getPricePerGallon() // price per gallon (same as other func)
{
	double price = 0.0;// price per gallon
    while (true) {
        std::cout << "Enter the price of the paint per gallon (minimum $10.00): ";
        if (!(std::cin >> price)) {
            std::cin.clear();
            continue;
        }
		if (price < 10.0) {// validate input
            std::cout << "Price must be at least $10.00.\n";
            continue;
        }
        break;
    }
    return price;
}

double getRoom(int roomIndex) //also simular design with functions above but for room sqft
{
	double sqft = 0.0; // square feet
    while (true) {
        std::cout << "Enter the square feet of wall space for room " << roomIndex << " (>= 0): ";
        if (!(std::cin >> sqft)) {
            std::cin.clear();
            continue;
        }
        if (sqft < 0.0) {
            std::cout << "Square feet cannot be negative.\n";
            continue;
        }
        break;
    }
    return sqft;
}

int calculateGallonsRequired(double totalSquareFeet) // calculate gallons required
{
    if (totalSquareFeet <= 0.0) return 0;
	return static_cast<int>(std::ceil(totalSquareFeet / sqft)); // round up to nearest whole gallon
}

int calculateHoursRequired(int gallons) // calculate hours required
{
    return gallons * hrs;
}


