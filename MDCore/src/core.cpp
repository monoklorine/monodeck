#include "core/core.hpp"

#include <iostream>

namespace MDCore
{
    Core::Core() {
        std::cout << "Core constructed.\n";
    }

    bool Core::init() {
        std::cout << "Initializing MonoDeck...\n";
        return true;
    }

    void Core::run() {
        std::cout << "MonoDeck is running.\n";
    }

    void Core::shutdown() {
        std::cout << "Shutting down MonoDeck.\n";
    }
}