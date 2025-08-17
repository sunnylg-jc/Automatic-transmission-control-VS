#include <iostream>
#include <limits>
#include "../include/Transmission.h"
#include "../include/states/ParkState.h"
#include "../include/states/ReverseState.h"
#include "../include/states/NeutralState.h"
#include "../include/states/DriveState.h"
#include "../include/states/ShutdownState.h"

void displayMenu(const Transmission& transmission) {
    std::cout << "\n--- Automatic Transmission Control ---\n";
    std::cout << "Current State: " << transmission.getStateName();
    if (transmission.getStateName() == "Drive") {
        std::cout << " (" << transmission.getCurrentGearName() << ")";
    }
    std::cout << "\nSpeed: " << transmission.speed << " mph | Throttle: " << (transmission.throttle * 100) << "%\n";
    std::cout << "------------------------------------\n";
    std::cout << "Select an action:\n";
    std::cout << " P - Park\n";
    std::cout << " R - Reverse\n";
    std::cout << " N - Neutral\n";
    std::cout << " D - Drive\n";
    std::cout << " S - Shutdown Vehicle\n";
    std::cout << " + - Increase Throttle\n";
    std::cout << " - - Decrease Throttle\n";
    std::cout << "------------------------------------\n";
    std::cout << "Enter choice: ";
}

int main() {
    Transmission transmission;
    char choice;

    while (transmission.getStateName() != "Shutdown") {
        displayMenu(transmission);
        std::cin >> choice;

        // Clear input buffer
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        
        switch (toupper(choice)) {
            case 'P':
                transmission.setState(std::make_unique<ParkState>());
                break;
            case 'R':
                transmission.setState(std::make_unique<ReverseState>());
                break;
            case 'N':
                transmission.setState(std::make_unique<NeutralState>());
                break;
            case 'D':
                transmission.setState(std::make_unique<DriveState>());
                break;
            case 'S':
                transmission.setState(std::make_unique<ShutdownState>());
                break;
            case '+':
                transmission.throttle = std::min(1.0, transmission.throttle + 0.1);
                break;
            case '-':
                transmission.throttle = std::max(0.0, transmission.throttle - 0.1);
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
                continue; // Skip the request call
        }

        // Execute the behavior of the current state
        transmission.request();
    }

    return 0;
}