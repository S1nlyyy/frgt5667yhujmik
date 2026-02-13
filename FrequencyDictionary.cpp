#include "FrequencyDictionary.h"
#include <algorithm>
#include <cctype>

std::string FrequencyDictionary::cleanWord(std::string word) {
    std::string result = "";
    for (char c : word) {
        if (std::ispunct(c)) continue; 
        result += std::tolower(c);     
    }
    return result;
}

void FrequencyDictionary::readFromInput() {
    std::string word;
    std::cout << "Введіть текст (Ctrl+D або Ctrl+Z для завершення):\n";
    while (std::cin >> word) {
        std::string cleaned = cleanWord(word);
        if (!cleaned.empty()) {
            dictionary[cleaned]++; 
        }
    }
}

void FrequencyDictionary::printAll() const {
    std::cout << "\n--- Частотний словник ---\n";
    for (const auto& pair : dictionary) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }
}

void FrequencyDictionary::printMostFrequent() const {
    if (dictionary.empty()) return;

    auto mostFrequent = dictionary.begin();
    for (auto it = dictionary.begin(); it != dictionary.end(); ++it) {
        if (it->second > mostFrequent->second) {
            mostFrequent = it;
        }
    }

    std::cout << "\nНайбільш вживане слово: \"" << mostFrequent->first
        << "\" (зустрічається " << mostFrequent->second << " разів)\n";
}