#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <random>
#include <array>
#include "hangmanArt.h"

using namespace std;


string getRandomWord(ifstream& wordlist) {
    string returningWord = "";
    vector<string> words;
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

    int currentHangmanStage = 0;

    // Start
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

    vector<char> MatchingCharacters;
    while (currentHangmanStage < 7) {
        char userGuess;
        bool correctGuess = false;
        bool won = true;

        cout << getArt(currentHangmanStage);


        // Check what characters are in the word to display it with the found characters
        for (int i=0; i < word.length(); i++) {
            bool found = false;
            for (char c : MatchingCharacters) {
                if (tolower(word[i]) == tolower(c)) {
                    found = true;
                    break;
                }
            }

            cout << (found ? word[i] : '_') << " ";
        }


        // Check if the user won the game (guessed the correct word)
        for (char c : word) {
            bool found = false;
            for (char g : MatchingCharacters) {
                if (tolower(c) == tolower(g)) {
                    found = true;
                }
            }
            if (!found) {
                won = false;
            }
        }

        
        // If the user won display it
        if (won == true) {
            cout << "\n";
            cout << R"(
                _  _  __   _  _    _  _   __   __ _  _   
                ( \/ )/  \ / )( \  / )( \ /  \ (  ( \/ \
                )  /(  O )) \/ (  \ /\ /(  O )/    /\_/  
                (__/  \__/ \____/  (_/\_) \__/ \_)__)(_)  
            )";

            return 0;
        }


        // Get user input
        cout << "\n\n";
        cout << "Your guess:\n";

        cin >> userGuess;

        // Check if characters of the user input match the word
        //for (int i=0; i < userGuess.length(); i++) {

            bool alreadyGuessed = false;

            for (char c : MatchingCharacters) {
                if (tolower(c) == tolower(userGuess)) {
                    alreadyGuessed = true;
                }
            }

            for (int y=0; y < word.length(); y++) {
                if (tolower(userGuess) == tolower(word[y])) {
                    MatchingCharacters.push_back(word[y]);
                    correctGuess = true;
                }
            }
            
        //}

    
        // If the user did not get a character right, increase the stage
        if (!correctGuess) {
            currentHangmanStage++;
        }

        cout << "-----------------------------------------------------------------------";
    }

    cout << "The word was: " << word << "\n";
    cout << R"(
        _  _  __   _  _    __     __   ____  ____  _   
        ( \/ )/  \ / )( \  (  )   /  \ / ___)(_  _)/ \
        )  /(  O )) \/ (  / (_/\(  O )\___ \  )(  \_/  
        (__/  \__/ \____/  \____/ \__/ (____/ (__) (_)  
    )";
    
    return 0;
}