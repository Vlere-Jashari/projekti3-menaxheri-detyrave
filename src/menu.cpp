#include "menu.hpp"

void printMenu() {
    std::cout << "\n=== Menaxheri i Detyrave ===\n"
              << "1. Shfaq detyrat\n"
              << "2. Shto detyrë\n"
              << "3. Shëno si të kryer\n"
              << "4. Fshi detyrë\n"
              << "0. Dil\n";
}

void printTasks(const std::vector<Task>& tasks) {
    if (tasks.empty()) {
        std::cout << "Nuk ka detyra.\n";
        return;
    }
    for (const Task& task : tasks) {
        std::cout << task.id << ". [" << (task.done ? 'x' : ' ') << "] " << task.title << '\n';
    }
}

int readInt(const std::string& prompt, std::istream& in) {
    std::cout << prompt;
    std::string line;
    if (!std::getline(in, line)) {
        return -1;
    }
    try {
        std::size_t used = 0;
        const int value = std::stoi(line, &used);
        return used == line.size() ? value : -1;
    } catch (const std::exception&) {
        return -1;
    }
}

std::string readLine(const std::string& prompt, std::istream& in) {
    std::cout << prompt;
    std::string line;
    std::getline(in, line);
    return line;
}
