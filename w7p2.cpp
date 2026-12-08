#include <iostream>
#include <string>
#include <iomanip> // for std::setprecision

using namespace std;

int main() {
    string lastName;
    int hits, atBats;
    int playerCount = 0;

    cout << "Enter player data (LastName Hits AtBats). Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n";

    // While loop reads until EOF (Ctrl+Z / Ctrl+D)
    while (cin >> lastName >> hits >> atBats) {
        // Validate inputs
        if (hits < 0 || atBats <= 0 || hits > atBats) {
            cout << "Invalid data for " << lastName << ". Hits must be >= 0, AtBats > 0, and Hits <= AtBats.\n";
            continue; // Skip invalid entry
        }

        // Calculate batting average
        double battingAverage = static_cast<double>(hits) / atBats;

        // Display player info
        cout << fixed << setprecision(3); // 3 decimal places
        cout << "Player: " << lastName << " | Batting Average: " << battingAverage << "\n";

        // Increment player count
        playerCount++;
    }

    // Display total count
    cout << "\nTotal players entered: " << playerCount << "\n";

    return 0;
}