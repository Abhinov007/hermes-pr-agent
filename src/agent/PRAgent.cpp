#include "../include/agent/PRAgent.h"

std::string PRAgent::chat(const std::string& userMessage) {

    if (userMessage == "hello") {
        return "Hello. I'm your personal PR agent.";
    }

    if (userMessage == "create a LinkedIn post") {
        return "Post creation will be connected to the LLM soon.";
    }

    return "I received your message: " + userMessage;
}