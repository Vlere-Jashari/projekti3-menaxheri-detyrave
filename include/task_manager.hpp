#pragma once

#include <string>
#include <vector>

#include "task.hpp"

// Logjika e menaxhimit të detyrave në memorie.
class TaskManager {
public:
    // Shton një detyrë të re dhe kthen id-në e saj.
    int add(const std::string& title);

    // Shënon detyrën si të kryer. Kthen false nëse id nuk ekziston.
    bool complete(int id);

    // Fshin detyrën. Kthen false nëse id nuk ekziston.
    bool remove(int id);

    // Kthen të gjitha detyrat.
    const std::vector<Task>& all() const;

    // Zëvendëson listën (p.sh. pas ngarkimit nga skedari).
    void setTasks(std::vector<Task> tasks);

private:
    std::vector<Task> tasks_;
    int nextId_ = 1;
};
