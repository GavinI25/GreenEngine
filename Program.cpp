/*Gavin Izard
10/1/2025
Purpose: The purpose is to create a window object to create a window.exe file*/
#include <iostream>
#include "Window.h"

int main() {
    std::cout << "Starting Program with Splash Screen...\n";

    Window app;
    app.CreateSplashScreen(); // show splash first

    // Main loop
    while (app.ProcessMessage()) {
        Sleep(10);
    }

    std::cout << "Program exiting...\n";
    return 0;
}

