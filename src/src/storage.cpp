#include "storage.hpp"

#include <fstream>

bool saveTasks(const std::vector<Task>& tasks, const std::string& path) {
    std::ofstream out(path);
    if (!out) {
        return false;
    }
    for (const Task& task : tasks) {
        out << task.id << '|' << (task.done ? 1 : 0) << '|' << task.title << '\n';
    }
    return static_cast<bool>(out);
}

std::vector<Task> loadTasks(const std::string& path) {
    std::vector<Task> tasks;
    std::ifstream in(path);
    if (!in) {
        return tasks;
    }

    std::string line;
    while (std::getline(in, line)) {
        // Titulli mund të përmbajë '|', ndaj ndajmë vetëm në dy vendet e para.
        const std::size_t first = line.find('|');
        const std::size_t second =
            first == std::string::npos ? std::string::npos : line.find('|', first + 1);
        if (second == std::string::npos) {
            continue;  // rresht i dëmtuar, e anashkalojmë
        }

        try {
            Task task;
            task.id = std::stoi(line.substr(0, first));
            task.done = line.substr(first + 1, second - first - 1) == "1";
            task.title = line.substr(second + 1);
            tasks.push_back(task);
        } catch (const std::exception&) {
            continue;  // id jo numër, e anashkalojmë
        }
    }
    return tasks;
}
