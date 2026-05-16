# Jahinova Programming Language

Jahinova is a custom experimental programming language project built using C++.  
The project demonstrates how standard C++ functionalities can be abstracted into a custom language-style syntax using modular functions and a single-header architecture.

---

# Project Information

- **Project Name:** Jahinova Programming Language
- **Language Used:** C++
- **Course:** Compiler Lab
- **Developer:** Sumiya Tabassum
- **Compiler Standard:** C++11 or Higher

---

# Features

## Arithmetic Operations
- Addition
- Subtraction
- Multiplication
- Division
- Modulus
- Power
- Square Root

## Comparison Operations
- Greater Than
- Less Than
- Equality Check
- Inequality Check

## Control Flow
- Loop Execution
- Conditional Evaluation
- Else Logic

## String Operations
- String Length
- String Concatenation

## Utility Functions
- Random Number Generation
- Boolean Operations

## Array Operations
- Array Display
- Linear Search
- Conditional Sum

---

# File Structure

```bash
Jahinova/
│
├── header.h        # All Jahinova functions
├── jahin.cpp       # Main execution file
├── README.md       # Project documentation
└── Project_Report.docx
````

---

# Functions Overview

| Function                 | Description           |
| ------------------------ | --------------------- |
| NovaAdd(a,b)             | Add two numbers       |
| NovaSub(a,b)             | Subtract numbers      |
| NovaMul(a,b)             | Multiply numbers      |
| NovaDiv(a,b)             | Divide numbers        |
| NovaMod(a,b)             | Find remainder        |
| NovaPow(a,b)             | Power calculation     |
| NovaRoot(a)              | Square root           |
| NovaMax(a,b)             | Greater comparison    |
| NovaMin(a,b)             | Smaller comparison    |
| NovaEq(a,b)              | Equality check        |
| NovaNeq(a,b)             | Inequality check      |
| NovaLoop(n)              | Loop execution        |
| NovaIf(cond)             | Condition checking    |
| NovaElse(cond,a,b)       | Alternative selection |
| NovaLen(str)             | String length         |
| NovaJoin(a,b)            | String concatenation  |
| NovaRand(min,max)        | Random number         |
| NovaList(arr,n)          | Display array         |
| NovaBreak(arr,n,target)  | Find element          |
| NovaContinue(arr,n,skip) | Skip value sum        |

---

# Compilation

Compile the project using:

```bash
g++ -std=c++11 -Wall -o jahinova jahin.cpp
```

---

# Run the Program

```bash
./jahinova
```

---

# Example Output

```bash
========================================
   Jahinova Programming Language 
========================================

Enter First Number: 10
Enter Second Number: 5

--- Math Operations ---
NovaAdd: 15
NovaSub: 5
NovaMul: 50
NovaDiv: 2
```

---

# Design Pattern

Jahinova follows the:

* Single-Header Library Pattern
* Functional Abstraction Layer
* Modular Utility Design

---

# Technologies Used

* C++
* STL (Standard Template Library)
* `<iostream>`
* `<cmath>`
* `<vector>`
* `<algorithm>`

---

# Educational Purpose

This project was created for educational and compiler laboratory purposes to demonstrate:

* Language abstraction
* Function wrapping
* Modular design
* Custom syntax creation

---

# Future Improvements

* Custom parser integration
* Tokenizer implementation
* Syntax interpreter
* Custom compiler frontend
* File handling support

---

# Conclusion

Jahinova is a lightweight experimental programming language abstraction built on top of C++.
The project successfully demonstrates how custom syntax and modular architecture can create a readable and structured pseudo-language environment.

---

```
```
