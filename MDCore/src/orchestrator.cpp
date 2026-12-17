#include "core/orchestrator.hpp"

#include <iostream>

namespace MDCore
{
    Orchestrator::Orchestrator() {
        std::cout << "Core constructed.\n";
    }

    bool Orchestrator::init() {
        std::cout << "Initializing MonoDeck...\n";
        return true;
    }

    void Orchestrator::run() {
        std::cout << "MonoDeck is running.\n";
    }

    void Orchestrator::shutdown() {
        std::cout << "Shutting down MonoDeck.\n";
    }
}