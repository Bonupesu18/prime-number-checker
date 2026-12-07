#include <iostream>

int main() {
    int num;
    bool isPrime = true;

    std::cout << "Enter a positive integer: ";
    if (!(std::cin >> num)) {
        std::cerr << "Invalid input. Please enter a whole number." << std::endl;
        return 1;
    }

    // 0, 1, and negative numbers are not prime
    if (num <= 1) {
        isPrime = false;
    } else {
        // Check for factors from 2 up to num / 2
        for (int i = 2; i <= num / 2; ++i) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        std::cout << num << " is a prime number." << std::endl;
    } else {
        std::cout << num << " is not a prime number." << std::endl;
    }

    return 0;
}