#include "core/core.hpp"

int main() {
    MDCore::Core core;

    if(!core.init())
        return 1;
    core.run();
    core.shutdown();

    return 0;
}