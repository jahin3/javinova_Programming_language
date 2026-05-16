// Name: Sumiya Tabassum
// ID: 0432320005101132
// Course: Compiler Lab
// Language: Jahinova Programming Language

#include <bits/stdc++.h>
#include "header.h"

using namespace std;

int main()
{
    srand(time(0));

    int a, b;

    cout << "========================================" << endl;
    cout << "   Jahinova Programming Language        " << endl;
    cout << "========================================" << endl;

    // Single User Input
    cout << "\nEnter First Number: ";
    cin >> a;

    cout << "Enter Second Number: ";
    cin >> b;

    // --- Math Operations ---
    cout << "\n--- Math Operations ---" << endl;

    cout << "NovaAdd:      " << NovaAdd(a, b) << endl;
    cout << "NovaSub:      " << NovaSub(a, b) << endl;
    cout << "NovaMul:      " << NovaMul(a, b) << endl;
    cout << "NovaDiv:      " << NovaDiv(a, b) << endl;
    cout << "NovaMod:      " << NovaMod(a, b) << endl;
    cout << "NovaPow:      " << NovaPow(a, b) << endl;
    cout << "NovaRoot(a):  " << NovaRoot(a) << endl;

    // --- Comparison Operations ---
    cout << "\n--- Comparison Operations ---" << endl;

    cout << "NovaMax(a>b): " << NovaMax(a, b) << endl;
    cout << "NovaMin(a<b): " << NovaMin(a, b) << endl;
    cout << "NovaEq(a==b): " << NovaEq(a, b) << endl;
    cout << "NovaNeq(a!=b):" << NovaNeq(a, b) << endl;

    // --- Control Flow ---
    cout << "\n--- Control Flow ---" << endl;

    cout << "NovaLoop: ";
    NovaLoop(5);

    cout << "NovaIf(a>b): " << NovaIf(a > b) << endl;

    cout << "NovaElse:    "
         << NovaElse(a > b, a, b) << endl;

    // --- Output & Return ---
    cout << "\n--- Output & Return ---" << endl;

    NovaPrint(NovaAdd(a, b));

    cout << "NovaReturn:  "
         << NovaReturn(a + b) << endl;

    // --- String Operations ---
    cout << "\n--- String Operations ---" << endl;

    string s1, s2;

    cout << "Enter First String: ";
    cin >> s1;

    cout << "Enter Second String: ";
    cin >> s2;

    cout << "NovaLen(s1): "
         << NovaLen(s1) << endl;

    cout << "NovaJoin:    "
         << NovaJoin(s1, s2) << endl;

    // --- Misc Operations ---
    cout << "\n--- Misc Operations ---" << endl;

    cout << "NovaRand(1-100): "
         << NovaRand(1, 100) << endl;

    cout << "NovaTrue:  "
         << NovaTrue() << endl;

    cout << "NovaFalse: "
         << NovaFalse() << endl;

    // --- Array Operations ---
    cout << "\n--- Array Operations ---" << endl;

    int arr[5];

    cout << "Enter 5 Array Elements: ";

    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    NovaList(arr, 5);

    int target;
    cout << "Enter Target Value to Find: ";
    cin >> target;

    cout << "NovaBreak Index: "
         << NovaBreak(arr, 5, target) << endl;

    int skip;
    cout << "Enter Value to Skip in Sum: ";
    cin >> skip;

    cout << "NovaContinue Sum: "
         << NovaContinue(arr, 5, skip) << endl;

    cout << "\n========================================" << endl;
    cout << "      Nova Execution Complete!          " << endl;
    cout << "========================================" << endl;

    return 0;
}
