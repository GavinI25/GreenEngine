/*Gavin Izard
10/1/2025
Purpose: The purpose is to create a window object to create a window.exe file*/
#include <iostream>         // For std::cout
#include "Window.h"         // Include the Window class definition

int  main(){
std::cout << "Creating Window\n";       // Indicate that the window is being created

Window* pWindow = new Window();         // Create a new Window object

bool running = true;                    // Flag to control the main loop
while(running)                          // Main application loop
{
    if(!pWindow->ProcessMessage())      // Process window messages
{
    std::cout << "Closing Window\n";    // Indicate that the window is closing
    running = false;                    // Exit the loop if the window is closing
}
    //Render

    Sleep(10);                          // Sleep to reduce CPU usage 
}

delete pWindow;                         // Clean up the Window object

return 0;                               // Exit the program
};

// I was here

<<<<<<< Updated upstream
<<<<<<< Updated upstream
<<<<<<< Updated upstream
//hello
=======
//asfasfasfa
>>>>>>> Stashed changes
=======
//asfasfasfa
>>>>>>> Stashed changes
=======
//asfasfasfa
>>>>>>> Stashed changes
