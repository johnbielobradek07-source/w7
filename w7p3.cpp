#include <iostream>
#include <string>
#include <limits> // For numeric_limits

using namespace std;

int main() {
    string city;
    double miles, gallons;
    double totalMiles = 0.0;
    int tripCount = 0;

    cout << "Enter destination city, miles traveled, and gallons used.\n";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // Loop until EOF is reached
    while (true) {
        cout << "Destination city: ";
        if (!getline(cin, city)) { // EOF or input error
            break;
        }

        cout << "Miles traveled: ";
        if (!(cin >> miles)) {
            if (cin.eof()) break; // EOF
            cout << "Invalid miles input. Try again.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << "Gallons used: ";
        if (!(cin >> gallons)) {
            if (cin.eof()) break; // EOF
            cout << "Invalid gallons input. Try again.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        // Clear newline left in buffer before next getline
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        // Prevent division by zero
        if (gallons <= 0) {
            cout << "Gallons must be greater than zero.\n";
            continue;
        }

        double mpg = miles / gallons;
        cout << "Trip to " << city << ": " << mpg << " miles per gallon.\n\n";

        totalMiles += miles;
        tripCount++;
    }

    cout << "\nSummary:\n";
    cout << "Total miles traveled: " << totalMiles << "\n";
    cout << "Number of trips: " << tripCount << "\n";

    return 0;
}