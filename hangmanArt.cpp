#include <tuple>
#include <string>
using namespace std;

tuple<string, string, string, string, string, string, string> getArt() {
    return {
        R"(
             +--+
             |  |
                |
                |
                |
                |
            =====
        )",
        R"(
             +--+
             |  |
             O  |
                |
                |
                |
            =====
        )",
        R"(
             +--+
             |  |
             O  |
             |  |
                |
                |
            =====
        )",
        R"(
             +--+
             |  |
             O  |
            /|  |
                |
                |
            =====
        )",
        R"(
             +--+
             |  |
             O  |
            /|\ |
                |
                |
            =====
        )",
        R"(
             +--+
             |  |
             O  |
            /|\ |
            /   |
                |
            =====
        )",
        R"(
             +--+
             |  |
             O  |
            /|\ |
            / \ |
                |
            =====
        )",
    };
}