#include "FrequencyDictionary.cpp" 

int main() {
    FrequencyDictionary dict;

    dict.readFromInput();   
    dict.printAll();         
    dict.printMostFrequent();

    return 0;
}