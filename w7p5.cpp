#include <iostream>
#include <iomanip>
#include <string>
#include <cctype> // for toupper

using namespace std;

int main() {
    string lastName;
    int creditHours;
    char districtCode;

    // Totals
    double totalTuition = 0.0;
    int totalCreditHours = 0;
    int studentCount = 0;

    cout << fixed << setprecision(2); // Format output for money

    cout << "Enter student last name, credit hours, and district code (I/O).\n";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // While loop reads until EOF (Ctrl+Z / Ctrl+D)
    while (cin >> lastName >> creditHours >> districtCode) {
        // Input validation
        if (creditHours < 0) {
            cout << "Invalid credit hours. Skipping entry.\n";
            continue;
        }

        districtCode = toupper(districtCode); // Normalize to uppercase
        double tuition = 0.0;

        if (districtCode == 'I') {
            tuition = creditHours * 250.0;
        }
        else if (districtCode == 'O') {
            tuition = creditHours * 550.0;
        }
        else {
            cout << "Invalid district code. Use 'I' or 'O'. Skipping entry.\n";
            continue;
        }

        // Display student tuition
        cout << "Student: " << lastName
            << " | Tuition Owed: $" << tuition << "\n";

        // Update totals
        totalTuition += tuition;
        totalCreditHours += creditHours;
        studentCount++;
    }

    // Final summary
    cout << "\n===== Summary =====\n";
    cout << "Total Students: " << studentCount << "\n";
    cout << "Total Credit Hours: " << totalCreditHours << "\n";
    cout << "Total Tuition: $" << totalTuition << "\n";

    return 0;
}