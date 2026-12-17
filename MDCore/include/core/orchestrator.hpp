#pragma once

namespace MDCore 
{
    class Orchestrator 
    {
        public: Orchestrator();

        bool init();
        void run();
        void shutdown();
    };
}