#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <string>
#include <vector>

// ─────────────────────────────────────────────────────────
//  Calculator Class
//  Encapsulates all arithmetic operations and history
// ─────────────────────────────────────────────────────────
class Calculator {
private:
    std::vector<std::string> history;   // STL vector stores past calculations

public:
    // Arithmetic operations
    double add(double a, double b);
    double subtract(double a, double b);
    double multiply(double a, double b);
    double divide(double a, double b);  // Throws if b == 0

    // History management
    void addToHistory(const std::string& entry);
    void displayHistory() const;
    void clearHistory();

    // File I/O
    void saveHistory(const std::string& filename) const;
    void loadHistory(const std::string& filename);
};

#endif // CALCULATOR_H