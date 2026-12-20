#include "task_manager.hpp"

#include <algorithm>

int TaskManager::add(const std::string& title) {
    Task task;
    task.id = nextId_++;
    task.title = title;
    task.done = false;
    tasks_.push_back(task);
    return task.id;
}

bool TaskManager::complete(int id) {
    for (Task& task : tasks_) {
        if (task.id == id) {
            task.done = true;
            return true;
        }
    }
    return false;
}

bool TaskManager::remove(int id) {
    auto it = std::find_if(tasks_.begin(), tasks_.end(),
                           [id](const Task& task) { return task.id == id; });
    if (it == tasks_.end()) {
        return false;
    }
    tasks_.erase(it);
    return true;
}

const std::vector<Task>& TaskManager::all() const {
    return tasks_;
}

void TaskManager::setTasks(std::vector<Task> tasks) {
    tasks_ = std::move(tasks);
    nextId_ = 1;
    for (const Task& task : tasks_) {
        nextId_ = std::max(nextId_, task.id + 1);
    }
}
