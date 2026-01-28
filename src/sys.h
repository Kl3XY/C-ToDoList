//
// Created by Martin Gaffke on 28.01.26.
//

#pragma once

void clearScreen();

inline void clearScreen() {
    for (auto i = 0; i < 500; i++) {
        std::cout << std::endl;
    }
}


#ifndef TODOLIST_SYS_H
#define TODOLIST_SYS_H

#endif //TODOLIST_SYS_H