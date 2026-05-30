#pragma once
#include <iostream>
#include <windows.h>
#include <cstdlib> 
#include "WindowsCommands.hpp"

using namespace std;

template <typename T>
void PrintSelection(T choice) {
    cout << "\nYour input was : " << choice << endl;
    cout << "Please wait... ";

    BlockTyping();
    BlockTyping();

    system("cls");
    cout << "---- Nxtro's Tools Console App ----\n";
}


char Cases(string input) {
    char Var = input[0];
    switch (Var) {
    case '1':
        PrintSelection(Var);
        return Var;
    case '2':
        PrintSelection(Var);
        return Var;
    case '3':
        PrintSelection(Var);
        return Var;
    case '4':
        PrintSelection(Var);
        return Var;
    default:
        cout << "[ERROR] : Not an available instruction! Please pick one of these picks" << endl;
        string retryInput;
        cin >> retryInput;
        return Cases(retryInput);
    }
}

char Menu() {
    cout << " Welcome to the main menu of the program! Press the number of the intrsuction you want to execute : \n" << endl;
    cout << " 1 - Create a new file. " << endl;
    cout << " 2 - delete a file already created by this program." << endl;
    cout << " 3 - Turn off your PC" << endl;
    cout << " 4 - Close the program!" << endl;
    string choice;
    cin >> choice;
    return Cases(choice);
}


char MainMenu() {
    cout << "---- Nxtro's Tools Console App -------------------------------------------------------------\n";
    char userChoice = Menu();
    cout << "\nSuccessfully finished task state: " << userChoice << endl;
    return userChoice;
}