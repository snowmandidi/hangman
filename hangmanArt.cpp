#include <array>
#include <string>
using namespace std;

string art[7] = {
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

string getArt(int index) {
    return art[index];
}