#include <iostream>
#include <limits>
#include <cmath>
#include <iomanip>

using namespace std;

// Function to clear input buffer
void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Function to get a valid number from user
double getValidNumber(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            clearInputBuffer();
            return value;
        } else {
            cout << "Invalid input. Please enter a number.\n";
            clearInputBuffer();
        }
    }
}

// Function for sum of two numbers
void sommaDiDueNumeri() {
    cout << "\n=== Sum of Two Numbers ===\n";
    double a = getValidNumber("Enter the first number: ");
    double b = getValidNumber("Enter the second number: ");
    cout << "Result: " << a << " + " << b << " = " << (a + b) << "\n\n";
}

// Function to calculate square of a number
void quadratoDiUnNumero() {
    cout << "\n=== Square of a Number ===\n";
    double num = getValidNumber("Enter a number: ");
    cout << "The square of " << num << " is " << (num * num) << "\n\n";
}

// Function to check if a number is even
void verificaSePari() {
    cout << "\n=== Check if Even ===\n";
    long long num = static_cast<long long>(getValidNumber("Enter an integer: "));

    if (num % 2 == 0) {
        cout << "The number " << num << " is even.\n\n";
    } else {
        cout << "The number " << num << " is odd.\n\n";
    }
}

// Function to display main menu
char mostraMenu() {
    cout << "--------------------------------\n";
    cout << "         MAIN MENU              \n";
    cout << "--------------------------------\n";
    cout << "1. Sum of two numbers          \n";
    cout << "2. Square of a number          \n";
    cout << "3. Check if a number is even   \n";
    cout << "0. Exit                        \n";
    cout << "--------------------------------\n";

    char choice;
    while (true) {
        cout << "\nSelect an option: ";
        if (cin >> choice && (choice >= '0' && choice <= '3')) {
            clearInputBuffer();
            return choice;
        } else {
            cout << "Invalid choice. Please try again.\n";
            clearInputBuffer();
        }
    }
}

int main() {
    cout << "Welcome to the advanced math program!\n";

    char continueChoice = 'y';
    do {
        char option = mostraMenu();

        switch (option) {
            case '1':
                sommaDiDueNumeri();
                break;
            case '2':
                quadratoDiUnNumero();
                break;
            case '3':
                verificaSePari();
                break;
            case '0':
                cout << "Goodbye! Thank you for using our program.\n";
                return 0;
        }

        // Ask if user wants to continue
        while (true) {
            cout << "Do you want to perform another operation? (y/n): ";
            char response;
            if (cin >> response) {
                if (response == 'y' || response == 'Y') {
                    continueChoice = 'y';
                    break;
                } else if (response == 'n' || response == 'N') {
                    continueChoice = 'n';
                    break;
                } else {
                    cout << "Please enter 'y' for yes or 'n' for no.\n";
                }
            } else {
                cout << "Invalid input.\n";
                clearInputBuffer();
            }
        }

        cout << "\n" << string(50, '-') << "\n";

    } while (continueChoice == 'y');

    cout << "Goodbye! Thank you for using our program.\n";
    return 0;
}
