#pragma once
#include <iostream>
#include "WindowsCommands.hpp"
#include "MainMenu.hpp"
#include "FileManagement.hpp"

int SelectionPath(){
	char ScannedFromMainMenu = MainMenu();
	switch (ScannedFromMainMenu) {
        case '1':
            InformationsAboutTheFile();
            break;

        case '2': {
            string nameInput;
            cout << "Enter the base name of the file to delete: ";
            cin >> nameInput;
            
            File myFileObj(nameInput);
            cout << "Select extension: 1-.txt | 2-.json | 3-.csv | 4-.cpp" << endl;
            char extChoice;
            cin >> extChoice;

            string ext = (extChoice == '1') ? ".txt" : 
                         (extChoice == '2') ? ".json" : 
                         (extChoice == '3') ? ".csv" : ".cpp";
            
            myFileObj.Delete(ext);
            break;
        }
	case '3':
		RestartingWindows();
		return 0;
	case '4':
		BlockTyping();
		ClosingEXE();
		return 0;
	}
	return 0;
}