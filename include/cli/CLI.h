#pragma once

#include "agent/PRAgent.h"

class CLI {
public:
    CLI(PRAgent& agent);

    void run();

private:
    PRAgent& agent;

    void printHeader();
};