#include "core/orchestrator.hpp"

int main() {
    MDCore::Orchestrator core;

    if(!core.init())
        return 1;
    core.run();
    core.shutdown();

    return 0;
}