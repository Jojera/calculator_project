#include <iostream>
#include <string>
#include <limits>
#include <iomanip>
#include <stdexcept>
#include "calculator.h"

// ─────────────────────────────────────────────────────────
//  Helper: safely read a number from the user
//  Loops until valid input is entered (no letters, etc.)
// ─────────────────────────────────────────────────────────
double getNumber(const std::string& prompt) {
    double num;
    while (true) {
        std::cout << prompt;
        std::cin >> num;
        if (std::cin.fail()) {
            std::cin.clear();   // Reset error flag
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "  [!] Invalid input. Please enter a number.\n";
        } else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return num;
        }
    }
}

// ─────────────────────────────────────────────────────────
//  Print the main menu
// ─────────────────────────────────────────────────────────
void displayMenu() {
    std::cout << "\n  ==============================\n";
    std::cout << "     C++ Calculator  v1.0\n";
    std::cout << "  ==============================\n";
    std::cout << "  1. Addition       (+)\n";
    std::cout << "  2. Subtraction    (-)\n";
    std::cout << "  3. Multiplication (*)\n";
    std::cout << "  4. Division       (/)\n";
    std::cout << "  ------------------------------\n";
    std::cout << "  5. View History\n";
    std::cout << "  6. Save History to File\n";
    std::cout << "  7. Load History from File\n";
    std::cout << "  8. Clear History\n";
    std::cout << "  ------------------------------\n";
    std::cout << "  9. Exit\n";
    std::cout << "  ==============================\n";
    std::cout << "  Enter choice: ";
}

// ─────────────────────────────────────────────────────────
//  Main: program entry point
// ─────────────────────────────────────────────────────────
int main() {
    Calculator calc;                              // Create Calculator object
    const std::string HISTORY_FILE = "history.txt";

    std::cout << "\n  Welcome to the C++ Calculator!\n";
    calc.loadHistory(HISTORY_FILE);               // File I/O: try to load previous session

    // ── Main loop ─────────────────────────────────────────
    while (true) {
        displayMenu();

        int choice;
        std::cin >> choice;

        // Validate menu input
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "  [!] Invalid choice. Enter a number 1-9.\n";
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        // ── History / utility options ──────────────────────
        if (choice == 5) { calc.displayHistory();               continue; }
        if (choice == 6) { calc.saveHistory(HISTORY_FILE);      continue; }
        if (choice == 7) { calc.loadHistory(HISTORY_FILE);      continue; }
        if (choice == 8) { calc.clearHistory();                  continue; }

        // ── Exit ──────────────────────────────────────────
        if (choice == 9) {
            calc.saveHistory(HISTORY_FILE);       // Auto-save on exit
            std::cout << "\n  Goodbye! History saved.\n\n";
            break;
        }

        // ── Arithmetic operations (1–4) ───────────────────
        if (choice < 1 || choice > 4) {
            std::cout << "  [!] Invalid choice. Enter a number 1-9.\n";
            continue;
        }

        double a = getNumber("  Enter first number : ");
        double b = getNumber("  Enter second number: ");

        double result = 0.0;
        char   op     = '?';
        std::string historyEntry;

        try {
            switch (choice) {
                case 1: result = calc.add(a, b);      op = '+'; break;
                case 2: result = calc.subtract(a, b); op = '-'; break;
                case 3: result = calc.multiply(a, b); op = '*'; break;
                case 4: result = calc.divide(a, b);   op = '/'; break;
            }

            // Display result with 4 decimal places
            std::cout << std::fixed << std::setprecision(4);
            std::cout << "\n  Result: " << a << " " << op << " " << b
                      << " = " << result << "\n";

            // Build and store history entry
            historyEntry = std::to_string(a) + " " + op + " "
                         + std::to_string(b) + " = " + std::to_string(result);
            calc.addToHistory(historyEntry);

        } catch (const std::invalid_argument& e) {
            // Conditionals / error handling: caught divide-by-zero
            std::cout << "\n  " << e.what() << "\n";
        }
    }

    return 0;
}