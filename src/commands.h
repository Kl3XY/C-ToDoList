//
// Created by Martin Gaffke on 28.01.26.
//

#pragma once
#include <iostream>
#include "environment.h"

class Command {
    public:
    Command() = default;
    virtual void execute(Environment *environment) = 0;
};

class HelpCommand : public Command {
public:
    HelpCommand() = default;
    ~HelpCommand() = default;
    void execute(Environment *environment) override {
        std::cout << "To-Do List Help Center" << std::endl;
        std::cout << "--help : opens the help interface" << std::endl;
        std::cout << "--quit : quits the application" << std::endl;
        std::cin.ignore();
    }
};

class QuitCommand : public Command {
public:
    QuitCommand() = default;
    ~QuitCommand() = default;
    void execute(Environment *environment) override {
        std::cout << "Quitting" << std::endl;
        environment->isRunning = false;
    }
};

#ifndef TODOLIST_COMMANDS_H
#define TODOLIST_COMMANDS_H

#endif //TODOLIST_COMMANDS_H