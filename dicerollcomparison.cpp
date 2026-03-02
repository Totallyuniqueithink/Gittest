#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <windows.h>

// Function to set console text color
void setColor(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}

int main() {
    srand(time(0));
    
    // Get player names
    std::string Player1, Player2;
    std::cout << "Player 1, please enter your name: ";
    std::cin >> Player1;
    std::cout << "Player 2, please enter your name: ";
    std::cin >> Player2;
    
    // Roll d20 for each player (1-20)
    int roll1 = (rand() % 20) + 1;
    int roll2 = (rand() % 20) + 1;
    
    // Determine critical status
    std::string critical1 = "";
    std::string critical2 = "";
    
    if (roll1 == 1) {
        critical1 = "Critical Failure";
    } else if (roll1 == 20) {
        critical1 = "Critical Success";
    }
    
    if (roll2 == 1) {
        critical2 = "Critical Failure";
    } else if (roll2 == 20) {
        critical2 = "Critical Success";
    }
    
    // Display rolls
    std::cout << "\n========== DICE ROLL RESULTS ==========" << std::endl;
    std::cout << Player1 << " rolled: " << roll1;
    if (critical1 != "") {
        std::cout << " - ";
        if (critical1 == "Critical Failure") {
            setColor(FOREGROUND_RED);
            std::cout << critical1;
            setColor(FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_RED);
        } else {
            setColor(FOREGROUND_GREEN);
            std::cout << critical1;
            setColor(FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_RED);
        }
    }
    std::cout << std::endl;
    
    std::cout << Player2 << " rolled: " << roll2;
    if (critical2 != "") {
        std::cout << " - ";
        if (critical2 == "Critical Failure") {
            setColor(FOREGROUND_RED);
            std::cout << critical2;
            setColor(FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_RED);
        } else {
            setColor(FOREGROUND_GREEN);
            std::cout << critical2;
            setColor(FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_RED);
        }
    }
    std::cout << std::endl;
    
    // Compare and determine winner
    std::cout << "\n========== RESULT ==========" << std::endl;
    if (roll1 > roll2) {
        std::cout << Player1 << " WINS!" << std::endl;
    } else if (roll2 > roll1) {
        std::cout << Player2 << " WINS!" << std::endl;
    } else {
        std::cout << Player1 << " and " << Player2 << " are Evenly Matched!" << std::endl;
    }
    
    return 0;
}
