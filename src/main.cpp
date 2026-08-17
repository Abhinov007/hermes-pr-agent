#include "agent/PRAgent.h"
#include "../include/cli/cli.h"

int main() {

    PRAgent agent;

    CLI cli(agent);

    cli.run();

    return 0;
}