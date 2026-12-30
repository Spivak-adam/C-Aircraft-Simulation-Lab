#include <iostream>
#include <limits>
#include <string>

int main()
{
    // Declare your variables
    int userInput = 0;
    const std::string airCraftSim = " == Aircraft Simulation Lab == ";
    std::string menuOptions = "1. Start Simulation\n2. Pause Simulation\n3. Update Simulation\n4. Display Aircraft Status\n5. Exit";

    // Create your application loop
    std::cout << airCraftSim << std::endl;
    while (userInput != 5)
    {
        // Display the menu
        std::cout << menuOptions << std::endl;

        // Receive user input
        std::cout << "Enter your selection: ";
        std::cin >> userInput;

        // Handle the selected command
        if (std::cin.fail())
        {
            if (std::cin.eof())
            {
                break;
            }

            std::cout << "Invalid input. Please enter a number between 1 and 5.\n";

            std::cin.clear();

            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n');

            continue;
        }
        switch (userInput)
        {
        case 1:
            std::cout << "Starting simulation..." << std::endl;
            // Add code to start the simulation
            break;
        case 2:
            std::cout << "Pausing simulation..." << std::endl;
            // Add code to pause the simulation
            break;
        case 3:
            std::cout << "Updating simulation..." << std::endl;
            // Add code to update the simulation
            break;
        case 4:
            std::cout << "Displaying aircraft status..." << std::endl;
            // Add code to display aircraft status
            break;
        case 5:
            std::cout << "Exiting application..." << std::endl;
            break; // Exit the loop and terminate the application

        default:
            std::cout << "Invalid selection. Please try again." << std::endl;
            break;
        }
    }
    return 0;
}
