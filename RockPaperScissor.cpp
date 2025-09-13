// RockPaperScissor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "helper.h"

#include <array>

int main() {

    std::string moves[3] = { "Rock", "Paper", "Scissor" };

    // vector with 3 values
    std::vector<std::string> options = { "rock", "paper", "scissor" };

    //std::array<std::string, 3> options = { "rock", "paper", "scissor" };

    bool playing = true;
    std::string computer;
    std::string user;

    while (playing)
    {
        user = playerInputsOption();

        computer = returnRandomOptionFromVector(options);
        std::cout << "Computer picked: " << computer << "!\n" << std::endl;

        //checkResultForPlayer()
        checkResultForPlayer(user, computer);

        if (!wannaContinue())
        {
            break;
        }
        continue;
    }
    return 0;
}



// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
