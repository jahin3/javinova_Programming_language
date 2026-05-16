// Name: Sumiya Tabassum
// ID: 0432320005101132
// Course: Compiler Lab
// Language: Jahinova Programming Language

#ifndef HEADER_H
#define HEADER_H

#include <bits/stdc++.h>
using namespace std;

// 1. NovaAdd - Add two numbers
int NovaAdd(int a, int b) {
    return a + b;
}

// 2. NovaSub - Subtract numbers
int NovaSub(int a, int b) {
    return a - b;
}

// 3. NovaMul - Multiply values
int NovaMul(int a, int b) {
    return a * b;
}

// 4. NovaDiv - Divide values
double NovaDiv(double a, double b) {
    if (b == 0) {
        cout << "[NovaError]: Division by zero!" << endl;
        return 0;
    }
    return a / b;
}

// 5. NovaMod - Remainder
int NovaMod(int a, int b) {
    return a % b;
}

// 6. NovaPow - Raise to power
double NovaPow(double base, double exp) {
    return pow(base, exp);
}

// 7. NovaRoot - Square root
double NovaRoot(double a) {
    return sqrt(a);
}

// 8. NovaMax - Check greater (returns true if a > b)
bool NovaMax(int a, int b) {
    return a > b;
}

// 9. NovaMin - Check smaller (returns true if a < b)
bool NovaMin(int a, int b) {
    return a < b;
}

// 10. NovaEq - Check equality
bool NovaEq(int a, int b) {
    return a == b;
}

// 11. NovaNeq - Check inequality
bool NovaNeq(int a, int b) {
    return a != b;
}

// 12. NovaLoop - Repeat actions (prints 1 to n)
void NovaLoop(int n) {
    for (int i = 1; i <= n; i++) {
        cout << i << " ";
    }
    cout << endl;
}

// 13. NovaIf - Condition check (returns 1 if true, 0 if false)
int NovaIf(bool condition) {
    return condition ? 1 : 0;
}

// 14. NovaElse - Alternative result (returns b if condition false)
int NovaElse(bool condition, int a, int b) {
    return condition ? a : b;
}

// 15. NovaPrint - Output display
void NovaPrint(int value) {
    cout << "[NovaOutput]: " << value << endl;
}

// 16. NovaInput - Take input and return it
int NovaInput() {
    int val;
    cout << "[NovaInput]: Enter a value: ";
    cin >> val;
    return val;
}

// 17. NovaReturn - Return value
int NovaReturn(int value) {
    return value;
}

// 18. NovaLen - Length of string
int NovaLen(string s) {
    return s.length();
}

// 19. NovaJoin - Concatenate two strings
string NovaJoin(string a, string b) {
    return a + b;
}

// 20. NovaRand - Random number between min and max
int NovaRand(int minVal, int maxVal) {
    return minVal + rand() % (maxVal - minVal + 1);
}

// 21. NovaTrue - Boolean True
bool NovaTrue() {
    return true;
}

// 22. NovaFalse - Boolean False
bool NovaFalse() {
    return false;
}

// 23. NovaList - Store and display multiple values
void NovaList(int arr[], int n) {
    cout << "[NovaList]: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    }
    cout << endl;
}

// 24. NovaBreak - Stop loop (returns index where condition first fails)
int NovaBreak(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

// 25. NovaContinue - Skip iteration (returns sum skipping target value)
int NovaContinue(int arr[], int n, int skip) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == skip) continue;
        sum += arr[i];
    }
    return sum;
}

#endif
