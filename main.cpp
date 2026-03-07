#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <random>
#include "hangmanArt.h"

using namespace std;


string getRandomWord(ifstream& wordlist) {
    string returningWord = "";
    vector<string>words;
    string line;

    while(getline(wordlist, line)) {
        words.push_back(line);
    }

    while (returningWord.length() < 4) {
        mt19937 rng(random_device{}());
        uniform_int_distribution<size_t> dist(0, words.size() - 1);

        returningWord = words[dist(rng)];
    }

    return returningWord;
}

int main() {
    ifstream shortWords("./wordlists/google-10000-english-usa-no-swears-short.txt");
    ifstream mediumWords("./wordlists/google-10000-english-usa-no-swears-medium.txt");
    ifstream longWords("./wordlists/google-10000-english-usa-no-swears-long.txt"); 

    string wordLength;
    string word;

    auto [p1, p2, p3, p4, p5, p6, p7] = getArt();

    cout << R"(
         _    _                                         
        | |  | |                                        
        | |__| | __ _ _ __   __ _ _ __ ___   __ _ _ __  
        |  __  |/ _` | '_ \ / _` | '_ ` _ \ / _` | '_ \
        | |  | | (_| | | | | (_| | | | | | | (_| | | | |
        |_|  |_|\__,_|_| |_|\__, |_| |_| |_|\__,_|_| |_|
                            __/ |                      
                            |___/                       
    )";

    cout << "Made by snowmandidi \n";
    cout << "Choose the length of the word (short, medium, long) or random (Any other key) \n";

    cin >> wordLength;

    if (wordLength == "short") {
        word = getRandomWord(shortWords);
    } else if (wordLength == "medium") {
        word = getRandomWord(mediumWords);
    } else if (wordLength == "long") {
        word = getRandomWord(longWords);
    } else {
        
    }

    cout << p1;

    
    for (int i=0; i < word.length(); i++) {
        cout << "_";
    }
    cout << "\n";
    
    return 0;
}