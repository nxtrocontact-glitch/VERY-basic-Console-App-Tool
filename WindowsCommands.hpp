#pragma once
#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <stdbool.h>
using namespace std;


bool isKeyboardLocked = false;

void BlockTyping() {
	HANDLE InputKeyboard = GetStdHandle(STD_INPUT_HANDLE);
	DWORD mode;
	GetConsoleMode(InputKeyboard, &mode);

	if (isKeyboardLocked == false) {
		SetConsoleMode(InputKeyboard, mode & ~(ENABLE_ECHO_INPUT | ENABLE_LINE_INPUT));
		isKeyboardLocked = true;
	}
	else {
		FlushConsoleInputBuffer(InputKeyboard);
		SetConsoleMode(InputKeyboard, mode | ENABLE_ECHO_INPUT | ENABLE_LINE_INPUT);
		isKeyboardLocked = false;
	}
}


bool RestartingWindows(){
	HANDLE InputKeyboard = GetStdHandle(STD_OUTPUT_HANDLE);

	SetConsoleTextAttribute(InputKeyboard, 12);
	cout << "Are you SURE you want to restart your computer ?" << endl;
	SetConsoleTextAttribute(InputKeyboard, 7);
	cout << "press Y to confirm, press n to decline [Y/n] :";
	string scanner;
	cin >> scanner;
	if (scanner[0] == 'Y') {
		cout << "Restarting in ";
		for(int i= 5;i > 0;i--){
			cout << i << "...";
		}
		system("shutdown /r /t 5");
		return FALSE;
	}
	else {
		cout << "Going back to the main menu!";
		return TRUE;
	}
}


void ClosingEXE() {
	cout << "closing the program!" << endl;
	Sleep(1000);
	exit(0);
}