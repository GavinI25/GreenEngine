/*Gavin Izard
10/1/2025
Purpose: This is the header file for the Window class. It declares the Window class and its members, 
including the window procedure function.
*/
#pragma once           // Ensure the header is included only once

#include <Windows.h>   // Include the Windows API header

LRESULT CALLBACK WindowProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);    //Declare the window procedure function

class Window {                                      //Declare the Window class
public:
    Window();                                       //Constructor
    ~Window();                                      //Destructor
   
    void CreateSplashScreen();                      //Create a splash screen
    void CreateMainScreen();                        //Create the main application window
    void CreateNetworkScreen();                     //Create the network screen
    void CreateFileExplorerScreen(int x = 460, int y = 580, int width = 1700, int height = 820); //Create the file explorer screen
    void CreateSysMenuScreen();                     //Create the system menu screen
    void CreateTerminalWindow();                    //Create the terminal window
    bool ProcessMessage();                          //Process messages sent to the window
    
private:
    HINSTANCE m_hInstance;                          //Instance handle of the application
    HWND m_hWnd;                                    //Handle to the window
};
