#include "calculator.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

// ─────────────────────────────────────────────────────────
//  Arithmetic Operations
// ─────────────────────────────────────────────────────────

double Calculator::add(double a, double b) {
    return a + b;
}

double Calculator::subtract(double a, double b) {
    return a - b;
}

double Calculator::multiply(double a, double b) {
    return a * b;
}

double Calculator::divide(double a, double b) {
    if (b == 0) {
        // Conditional: guard against division by zero
        throw std::invalid_argument("Error: Division by zero is not allowed.");
    }
    return a / b;
}

// ─────────────────────────────────────────────────────────
//  History Management
// ─────────────────────────────────────────────────────────

void Calculator::addToHistory(const std::string& entry) {
    history.push_back(entry);  // STL vector push_back
}

void Calculator::displayHistory() const {
    if (history.empty()) {
        std::cout << "  No calculation history yet.\n";
        return;
    }
    std::cout << "\n  --- Calculation History ---\n";
    for (size_t i = 0; i < history.size(); i++) {
        std::cout << "  " << (i + 1) << ". " << history[i] << "\n";
    }
    std::cout << "  ---------------------------\n";
}

void Calculator::clearHistory() {
    history.clear();
    std::cout << "  History cleared.\n";
}

// ─────────────────────────────────────────────────────────
//  File I/O  (save / load history to disk)
// ─────────────────────────────────────────────────────────

void Calculator::saveHistory(const std::string& filename) const {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cerr << "  Error: Could not open '" << filename << "' for saving.\n";
        return;
    }
    for (const auto& entry : history) {
        file << entry << "\n";
    }
    file.close();
    std::cout << "  History saved to \"" << filename << "\"\n";
}

void Calculator::loadHistory(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        // File doesn't exist yet — perfectly normal on first run
        return;
    }
    std::string line;
    while (std::getline(file, line)) {
        if (!line.empty()) {
            history.push_back(line);
        }
    }
    file.close();
    if (!history.empty()) {
        std::cout << "  Previous history loaded (" << history.size() << " entries).\n";
    }
}