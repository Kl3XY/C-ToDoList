#include <iostream>
#include <map>

#include "src/commands.h"
#include "src/sys.h"
#include "src/environment.h"

int main() {
    Environment env;
    env.isRunning = true;

    std::map<std::string, Command*> commands;
    commands["--help"] = (new HelpCommand());
    commands["--quit"] = (new QuitCommand());
    std::vector<std::string> chores = {};

    std::cout << "Hello World!" << std::endl;

    while (env.isRunning) {
        clearScreen();
        if (chores.size() > 0) {
            std::cout << "You still have pending chores" << std::endl;
            for (auto chore : chores) {
                std::cout << chore << std::endl;
            }
        }

        std::cout << "\nPlease enter what you want to do? (--help for reference)" << std::endl;

        std::string command;

        std::cout << "Input: ";
        std::getline(std::cin, command);

        auto entryCommand = commands.find(command);
        if (entryCommand == commands.end()) {
            chores.push_back(command);
        } else {
            entryCommand->second->execute(&env);
        }
    }

    return 0;
}