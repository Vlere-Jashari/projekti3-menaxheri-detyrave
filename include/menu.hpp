#pragma once

#include <iostream>
#include <string>
#include <vector>

#include "task.hpp"

// Shfaq menunë kryesore në ekran.
void printMenu();

// Shfaq listën e detyrave ([x] e kryer, [ ] e papërfunduar).
void printTasks(const std::vector<Task>& tasks);

// Shfaq pyetjen dhe lexon një numër të plotë.
// Kthen -1 nëse hyrja nuk është numër i vlefshëm.
int readInt(const std::string& prompt, std::istream& in = std::cin);

// Shfaq pyetjen dhe lexon një rresht teksti.
std::string readLine(const std::string& prompt, std::istream& in = std::cin);
