#pragma once
#include <string>
#include <vector>
#include "SymbolTable.h"

class PostfixMain
{
public:
    PostfixMain();
    /** Call this to start the sim */
    void init();
    std::vector<SymbolTable> symbolTable;
private:
    void printHelp();
    std::string initialGetUserOption();
    void initialProcessUserOption(std::string userOption);
    std::vector<int> convertToASCIIStack();
    void filterData(std::vector<int>inputArray);
    void calculateOrAssign(std::vector<int>operatorStack, std::vector<int>operandStack, int counter, std::vector<int>inputArray);
    void assignSymbolTableCheck(std::vector<int>operatorStack, std::vector<int>operandStack, int counter, std::vector<int>inputArray);
    void calculateValues(std::vector<int>operatorStack, std::vector<int>operandStack, int counter, std::vector<int>inputArray);
    bool checkIfInteger(int asciiNumber);
    bool checkIfLetter(int asciiLetter);
    void assignSymbolTableValue(int letter, int number);
    bool checkIfInSymbolTable(int inputArraySeparatedASCII);
    int positionInSymbolTable;
    void searchInSymbolTable(int asciiLetter);
    void deleteFromSymbolTable(int asciiLetter);
};