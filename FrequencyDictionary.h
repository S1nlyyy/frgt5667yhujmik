#ifndef FREQUENCY_DICTIONARY_H
#define FREQUENCY_DICTIONARY_H

#include <iostream>
#include <string>
#include <map>

class FrequencyDictionary {
private:
    std::map<std::string, int> dictionary;

    std::string cleanWord(std::string word);

public:

    void readFromInput();


    void printAll() const;

  
    void printMostFrequent() const;
};

#endif