#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision

int main() {
    int quantity;
    double price;
    double totalDiscountedSum = 0.0;

    // Set output formatting for currency
    std::cout << std::fixed << std::setprecision(2);

    std::cout << "Enter quantity and price (Ctrl+Z to stop):\n";

    // Read until EOF (Ctrl+Z on Windows, Ctrl+D on Linux/Mac)
    while (std::cin >> quantity >> price) {
        // Calculate extended price
        double extendedPrice = quantity * price;

        // Determine discount
        double discountAmount = 0.0;
        if (quantity > 1000) {
            discountAmount = extendedPrice * 0.10; // 10% discount
        }

        // Calculate discounted price
        double discountedPrice = extendedPrice - discountAmount;

        // Add to running total
        totalDiscountedSum += discountedPrice;

        // Display results for this entry
        std::cout << "Quantity: " << quantity
            << " | Price: $" << price
            << " | Extended: $" << extendedPrice
            << " | Discount: $" << discountAmount
            << " | Discounted Price: $" << discountedPrice
            << "\n";
    }

    // Display total after all entries
    std::cout << "\nTotal of discounted prices: $" << totalDiscountedSum << "\n";

    return 0;
}