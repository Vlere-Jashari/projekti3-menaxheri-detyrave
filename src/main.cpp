#include <iostream>
#include <string>

#include "menu.hpp"
#include "storage.hpp"
#include "task_manager.hpp"

int main() {
    const std::string file = "tasks.txt";

    TaskManager manager;
    manager.setTasks(loadTasks(file));

    bool running = true;
    while (running) {
        printMenu();
        const int choice = readInt("Zgjedhja: ");
        if (std::cin.fail()) {  // hyrja u mbyll (EOF): dil nga cikli dhe ruaj detyrat
            std::cout << '\n';
            break;
        }
        switch (choice) {
            case 1:
                printTasks(manager.all());
                break;
            case 2: {
                const std::string title = readLine("Titulli i detyrës: ");
                if (title.empty()) {
                    std::cout << "Titulli nuk mund të jetë bosh.\n";
                } else {
                    std::cout << "U shtua detyra me id " << manager.add(title) << ".\n";
                }
                break;
            }
            case 3:
                std::cout << (manager.complete(readInt("Id e detyrës: "))
                                  ? "Detyra u shënua si e kryer.\n"
                                  : "Nuk u gjet detyrë me këtë id.\n");
                break;
            case 4:
                std::cout << (manager.remove(readInt("Id e detyrës: "))
                                  ? "Detyra u fshi.\n"
                                  : "Nuk u gjet detyrë me këtë id.\n");
                break;
            case 0:
                running = false;
                break;
            default:
                std::cout << "Zgjedhje e pavlefshme.\n";
                break;
        }
    }

    if (!saveTasks(manager.all(), file)) {
        std::cerr << "Gabim: detyrat nuk mund të ruheshin në " << file << ".\n";
        return 1;
    }
    std::cout << "Detyrat u ruajtën. Mirupafshim!\n";
    return 0;
}
