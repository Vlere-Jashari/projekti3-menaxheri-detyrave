#pragma once

#include <string>

// Modeli i përbashkët i detyrës. Përdoret nga të gjitha modulet.
struct Task {
    int id = 0;
    std::string title;
    bool done = false;
};
