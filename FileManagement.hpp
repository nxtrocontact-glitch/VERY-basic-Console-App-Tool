#pragma once
#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>

using namespace std;

class File {
private:
    string name; 
    bool isReadOnly;
public:
    File(string name){
        this->name = name;
    }

    void SetReadOnly(bool status){
        this->isReadOnly = status;
    }

    void Create(string extension) {
        string fullName = name + extension;
        ofstream myFile(fullName);
        if (myFile.is_open() == true){
            cout << "File Created! Named: " << fullName << endl;
            myFile.close();
        } else {
            perror("Error creating file");
        }
    }

    void Delete(string extension) {
        string fullName = name + extension;
        if (remove(fullName.c_str()) == 0) {
            cout << "File " << fullName << " deleted successfully!" << endl;
        } else {
            perror("Error deleting file");
        }
    }
};

void InformationsAboutTheFile() {
    string nameInput;
    cout << "Enter the base name of the file: ";
    cin >> nameInput;

    File myFileObj(nameInput);

    cout << "Select type: 1-.txt | 2-.json | 3-.csv | 4-.cpp" << endl;
    char choice;
    cin >> choice;

    switch (choice) {
        case '1':
            myFileObj.Create(".txt");
            break;
        case '2':
            myFileObj.Create(".json");
            break;
        case '3': 
            myFileObj.Create(".csv");
            break;
        case '4': 
            myFileObj.Create(".cpp");
            break;
        default:  cout << "[ERROR]: Invalid choice!" << endl; break;
    }
}