#include <cstdio>
#include <iostream>
#include <sstream>

#include "menu.hpp"
#include "storage.hpp"
#include "task_manager.hpp"

static int failures = 0;

#define CHECK(condition)                                                          \
    do {                                                                          \
        if (!(condition)) {                                                       \
            std::cerr << "DËSHTOI: " #condition " (rreshti " << __LINE__ << ")\n"; \
            ++failures;                                                           \
        }                                                                         \
    } while (0)

static void testTaskManager() {
    TaskManager manager;
    const int first = manager.add("Mëso Git");
    const int second = manager.add("Shkruaj README");
    CHECK(first == 1 && second == 2);
    CHECK(manager.all().size() == 2);

    CHECK(manager.complete(first));
    CHECK(manager.all()[0].done);
    CHECK(!manager.complete(99));

    CHECK(manager.remove(first));
    CHECK(manager.all().size() == 1);
    CHECK(!manager.remove(first));

    // Pas setTasks, id-ja e re vazhdon pas maksimumit.
    manager.setTasks({{5, "A", false}, {7, "B", true}});
    CHECK(manager.add("C") == 8);
}

static void testStorage() {
    const std::string path = "test_tasks.tmp";
    const std::vector<Task> original = {{1, "Detyra me | vijë", false}, {2, "E kryer", true}};

    CHECK(saveTasks(original, path));
    const std::vector<Task> loaded = loadTasks(path);
    CHECK(loaded.size() == 2);
    CHECK(loaded[0].title == "Detyra me | vijë");
    CHECK(!loaded[0].done);
    CHECK(loaded[1].done);
    std::remove(path.c_str());

    CHECK(loadTasks("skedar_qe_nuk_ekziston.tmp").empty());
}

static void testMenuInput() {
    std::istringstream numbers("12\nabc\n7x\n");
    CHECK(readInt("", numbers) == 12);
    CHECK(readInt("", numbers) == -1);
    CHECK(readInt("", numbers) == -1);

    std::istringstream text("titulli i detyrës\n");
    CHECK(readLine("", text) == "titulli i detyrës");
}

int main() {
    testTaskManager();
    testStorage();
    testMenuInput();

    if (failures == 0) {
        std::cout << "\nTë gjitha testet kaluan.\n";
        return 0;
    }
    std::cerr << failures << " teste dështuan.\n";
    return 1;
}
