// David Johnson-Vigil
//
// Random Sentences C++
//
// Concatenates one random sting onto another string
//
//10-06-2025

#include <iostream>  // needed for cout
#include <cstdlib> // needed for the random number generator
#include <ctime> // needed to seed the random number generator
#include <cctype> // needed for the toupper
#include <string> //needed for c++ strings
using namespace std;

// create an array of nouns, determine how many nouns are in the array
const string noun[] = {
    "desk", "chair", "envelope", "car", "train", "bus", "boat", "elephant", "dog", "cat", "moose", "rabbit", "bicycle", "bag", "skateboard", "school",
    "post office", "hotel", "starbucks", "football"
};
int nounCount = sizeof(noun)/sizeof(string);

const string article[] = {
    "the", "a", "one", "some", "any", "but", "if", "then"
};
int articleCount = sizeof(article)/sizeof(string);


const string adjective[] = {
    "brave", "orange", "fast", "slow", "smart", "funny", "fast", "dark", "bright", "sunny", "low", ""
};
int adjectiveCount = sizeof(adjective)/sizeof(string);


const string verb[] = {
    "drove", "jumped", "ran", "walked", "skipped", "leaped", 
    "blows", "flail", "strike", "slapping" 
};
int verbCount = sizeof(verb)/sizeof(string);


const string preposition[] = {
    "to", "from", "over", "under", "on" 
};
int prepositionCount = sizeof(preposition)/sizeof(string);


int main(int argc, const char * argv[])
{
    // declare the variables
    string sentence;   // C++ string object
    int selection;

    srand( (unsigned int)time(0) ); // seed the random number generator

     for (int i=0; i<20; i++) {          // create and display 5 sentences
        string sentence = "";

        string firstWord = article[std::rand() % article.size()];

        if (!firstWord.empty()) {
            firstWord[0] = std::toupper(firstWord[0]);
        }

        sentence += firstWord;

        
        sentence += " " + adjective[std::rand() % adjective.size()];

        
        sentence += " " + noun[std::rand() % noun.size()];

        
        sentence += " " + verb[std::rand() % verb.size()];

        
        sentence += " " + preposition[std::rand() % preposition.size()];

        
        sentence += " " + article[std::rand() % article.size()];

        
        sentence += " " + adjective[std::rand() % adjective.size()];

        
        sentence += " " + noun[std::rand() % noun.size()];

        
        sentence += ".";
        std::cout << sentence << std::endl;
    }
       

    

    return 0;
}

