#ifndef DOT_SEARCH
#define DOT_SEARCH

#include <string>

//н р€дка  позиц≥€ р€дi
struct Position {
    int row;
    int col;
};

//шукаЇ 4-ту крапку з к≥нц€ файлу -1 
//приймаЇ назву файлу та посил на структ дл€ запису результату -2
bool findFourthDotFromEnd(const std::string& filename, Position& outPos);

#endif 