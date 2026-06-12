# Overview

As a software engineer, I am always looking to strengthen my understanding of lower-level programming concepts and languages that form the foundation of modern software. This project gave me the opportunity to dive into C++ — a language known for its performance, control over memory, and object-oriented capabilities — and apply it to a practical, hands-on problem.

I wrote a command-line calculator application in C++ that performs the four basic arithmetic operations: addition, subtraction, multiplication, and division. The program is built around a `Calculator` class that encapsulates all logic, uses a `std::vector` to track calculation history across a session, and reads/writes that history to a file so it persists between runs. Full input validation and error handling (including division by zero and non-numeric input) are implemented throughout.

My purpose in writing this software was to move beyond reading about C++ and actually experience its syntax and structure firsthand — specifically how classes and header files work together, how the Standard Template Library simplifies data management, and how file I/O is handled at a lower level than higher-level languages I have used before. Building something functional from scratch was the fastest way to make those concepts stick.

[Software Demo Video](https://www.youtube.com/watch?v=tDEjtwpcCl8)

# Development Environment

- **Editor:** Visual Studio Code (v1.99)
- **Compiler:** GCC 14 via MinGW-w64 (targeting Windows x86-64)
- **Build command:** `g++ -Wall -std=c++17 main.cpp calculator.cpp -o calculator -static`
- **Terminal:** PowerShell integrated in VS Code
- **Operating System:** Windows 11

The project is written entirely in **C++ (C++17 standard)**. No external libraries were used beyond the C++ Standard Library, which provided:
- `<iostream>` — console input/output
- `<fstream>` — file reading and writing
- `<vector>` — STL dynamic array for history storage
- `<stdexcept>` — exception handling for division by zero
- `<iomanip>` — formatted decimal output
- `<limits>` — input stream flushing for error recovery

# Useful Websites

- [cppreference.com](https://en.cppreference.com/w/) — the most complete C++ language and standard library reference
- [learncpp.com](https://www.learncpp.com/) — beginner-friendly, structured C++ tutorials covering classes, functions, and file I/O
- [GeeksforGeeks – C++ STL Vector](https://www.geeksforgeeks.org/vector-in-cpp-stl/) — clear examples for using std::vector
- [Stack Overflow](https://stackoverflow.com/) — troubleshooting compiler errors and Windows PATH issues
- [VS Code C++ Setup (Microsoft Docs)](https://code.visualstudio.com/docs/languages/cpp) — official guide for configuring MinGW and the C/C++ extension

# Future Work

- Add support for more advanced operations such as exponentiation, square root, and modulo
- Implement a graphical user interface (GUI) using a library such as Qt or SFML
- Allow the user to name and load multiple history files rather than a single `history.txt`
- Add a mode that evaluates full expression strings (e.g. `3 + 5 * 2`) using an expression parser
- Write unit tests for each Calculator method using a C++ testing framework such as Google Test