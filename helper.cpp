
#include <iostream>
#include <vector> // list
#include <string>
#include <random>
#include <cctype> // for tolower(char)

void clearConsole()
{
    system("cls");
}

std::string string_toLower(const std::string& input) {
    std::string result = input; // make a copy
    for (char& c : result) {
        c = std::tolower(static_cast<unsigned char>(c)); // safe for signed char
    }
    return result;
}

std::string returnRandomOptionFromVector(std::vector<std::string>& list)
{
    std::random_device seed; // init seed once
    std::mt19937 numberGen(seed());
    std::uniform_int_distribution<int> gen(0, list.size() - 1); // -1 to stay in range

    int randIndex = gen(numberGen);
    return list[randIndex];

    /*for (int i = 0; i < list.size(); i++)
    {
        std::cout << list[i] << std::endl;
    }*/
}

bool wannaContinue()
{
    char input;
    std::cout << "Wanna continue playing? (y/n) (default: n): ";
    std::cin >> input;
    std::cin.ignore();

    char loweredInput = tolower(input);

    // debugging
    //std::cout << "Inputted: " << loweredInput << std::endl;
    if (loweredInput == 'y')
    {
        clearConsole();
        return true;
    }
    return false;
}

std::string playerInputsOption()
{
    std::string input;

    while (true)
    {
        std::cout << "Input your option (Rock, Paper, Scissor): ";
        std::cin >> input;
        std::cin.ignore();

        std::string lower = string_toLower(input);

        if (lower == "rock" or lower == "paper" or lower == "scissor")
        {
            return lower;
        }
        std::cout << "Invalid answer!" << std::endl;
        continue;
    }
}

// Function to check the result
void checkResultForPlayer(std::string& user, std::string& computer) {
    if (user == computer) {
        std::cout << "It's a tie!" << std::endl;
    }
    else if ((user == "rock" && computer == "scissor") ||
        (user == "paper" && computer == "rock") ||
        (user == "scissor" && computer == "paper")) {
        std::cout << "You win!" << std::endl;
    }
    else if ((user == "rock" && computer == "paper") ||
        (user == "paper" && computer == "scissor") ||
        (user == "scissor" && computer == "rock")) {
        std::cout << "You lose!" << std::endl;
    }
    else {
        //debug
        //std::cout << "User: " << user << " Computer: " << computer << std::endl;
        std::cout << "Invalid input! (this shouldnt happen actually)" << std::endl;
    }

    // just waiting for user to press enter
    std::string dummy;
    std::cout << "Press enter to continue..";
    std::getline(std::cin, dummy);

    clearConsole();
}