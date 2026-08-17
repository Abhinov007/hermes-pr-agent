#include "../include/cli/CLI.h"

#include <iostream>
#include <string>

CLI::CLI(PRAgent& agent)
    : agent(agent) {
}

void CLI::printHeader() {
    std::cout << "========================================\n";
    std::cout << "          PERSONAL PR AGENT\n";
    std::cout << "========================================\n\n";
    std::cout << "Type /exit to quit.\n\n";
}

void CLI::run() {

    printHeader();

    while (true) {

        std::cout << "You: ";

        std::string input;
        std::getline(std::cin, input);

        if (input == "/exit") {
            std::cout << "\nGoodbye.\n";
            break;
        }

        if (input.empty()) {
            continue;
        }

        std::string response = agent.chat(input);

        std::cout << "\nAgent: " << response << "\n\n";
    }
}