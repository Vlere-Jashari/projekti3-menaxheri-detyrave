#pragma once

#include <string>
#include <vector>

#include "task.hpp"

// Ruan detyrat në skedar teksti. Çdo rresht ka formën: id|done|titulli
// Kthen false nëse skedari nuk mund të hapet për shkrim.
bool saveTasks(const std::vector<Task>& tasks, const std::string& path);

// Lexon detyrat nga skedari. Nëse skedari nuk ekziston, kthen listë bosh.
std::vector<Task> loadTasks(const std::string& path);
