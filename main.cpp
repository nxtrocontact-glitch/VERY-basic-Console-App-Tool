#include <iostream>
#include "MainMenu.hpp"
#include "LogoDrawing.hpp"
#include "Selected.hpp"


int loopidk = 0;

int main() {
    if(loopidk == 0){
        LogoDrawing();
        loopidk = 1;
    }
    system("cls");
    HWND consoleWindow = GetConsoleWindow();
    SetWindowLong(consoleWindow, GWL_STYLE, GetWindowLong(consoleWindow, GWL_STYLE) & ~WS_SIZEBOX & ~WS_MAXIMIZEBOX);
    int selection = SelectionPath();
    return main();
}