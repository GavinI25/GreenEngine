/*Gavin Izard
10/1/2025
Purpose: The purpose is to create a window object to create a window.exe file*/
#include <iostream>
#include "Window.h"
#include <Winsock2.h>

#pragma comment(lib, "Ws2_32.lib")

int main() {
    WSADATA wsaData;
    int wsaResult = WSAStartup(MAKEWORD(2, 2), &wsaData);
    if(wsaResult != 0) {
        std::cerr << "WSAStartup failed: " << wsaResult << std::endl;
        return 1;
    }

    std::cout << "Starting Program with Splash Screen...\n";

    Window app;
    app.CreateSplashScreen(); // show splash first

    // Main loop
    while (app.ProcessMessage()) {
        Sleep(10);
    }

    std::cout << "Program exiting...\n";

    WSACleanup();
    return 0;
}

