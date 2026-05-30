#pragma once
#include <iostream>
#include <windows.h>
#include <conio.h>
#include "WindowsCommands.hpp"
using namespace std;

void Logo() {
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi);
    int consoleWidth = csbi.srWindow.Right - csbi.srWindow.Left + 1;

    const char* lines[] = {
        "  _   _      _             _       _____           _      ",
        " | \\ | |_  _| |_ _ __ ___ ( )___  |_   _|___  ___ | |___ ",
        " |  \\| \\ \\/ / __| '__/ _ \\|// __|   | |/ _ \\ / _ \\| / __|",
        " | |\\  |>  <| |_| | | (_) | \\__ \\   | | (_) | (_) | \\__ \\",
        " \\_| \\_/_/\\_\\\\__|_|  \\___/  |___/   |_|\\___/ \\___/|_|___/",
        "",
        " =================== T O O L S   C O N S O L E   A P P ==================="
    };

    cout << "\n\n\n\n\n\n";

    for (const char* line : lines) {
        int lineWidth = strlen(line);
        int padding = max(0, (consoleWidth - lineWidth) / 2);
        cout << string(padding, ' ') << line << "\n";
    }

    cout << "\n";
}

void LogoDrawing() {
    BlockTyping();
    Logo();
    cout << string(29, ' ') << "    Press any key to continue...";
    _getch();
    system("cls");
    BlockTyping();
}