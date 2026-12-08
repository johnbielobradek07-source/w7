#include <iostream>
#include <iomanip>
#include <string>
#include <cctype> // for toupper

using namespace std;

int main() {
    string lastName;
    char jobCode;
    double hoursWorked;
    double payRate;
    double pay;
    double totalPay = 0.0;
    int employeeCount = 0;

    cout << fixed << setprecision(2);

    cout << "Enter Last Name, Job Code (L/A/J), Hours Worked.\n";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // Loop until EOF is encountered
    while (cin >> lastName >> jobCode >> hoursWorked) {
        jobCode = toupper(jobCode); // normalize job code

        // Determine pay rate based on job code
        if (jobCode == 'L') {
            payRate = 25.0;
        }
        else if (jobCode == 'A') {
            payRate = 30.0;
        }
        else if (jobCode == 'J') {
            payRate = 50.0;
        }
        else {
            cout << "Invalid job code for " << lastName << ". Skipping entry.\n";
            continue; // skip invalid job code
        }

        // Calculate pay with overtime
        if (hoursWorked > 40) {
            pay = (40 * payRate) + ((hoursWorked - 40) * payRate * 1.5);
        }
        else {
            pay = hoursWorked * payRate;
        }

        // Display employee details
        cout << "Employee: " << lastName
            << " | Job Code: " << jobCode
            << " | Hours Worked: " << hoursWorked
            << " | Pay: $" << pay << "\n";

        // Update totals
        totalPay += pay;
        employeeCount++;
    }

    // Display summary
    if (employeeCount > 0) {
        double averagePay = totalPay / employeeCount;
        cout << "\nTotal Employees: " << employeeCount
            << "\nTotal Pay: $" << totalPay
            << "\nAverage Pay: $" << averagePay << "\n";
    }
    else {
        cout << "\nNo valid employee entries were made.\n";
    }

    return 0;
}