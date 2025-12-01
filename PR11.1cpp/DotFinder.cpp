#include "DotFinder.h"  
#include <fstream>
#include <vector>

bool findFourthDotFromEnd(const std::string& filename, Position& outPos) {
    std::ifstream file(filename);

    if (!file.is_open()) {
        return false;
    }

    std::vector<Position> dots;
    char ch;
    int currentRow = 1; //i починаЇмо з 1 р€дка
    int currentCol = 0; //j

    while (file.get(ch)) {
        if (ch == '\n') {
            currentRow++;   //€кшо новий р€док то зб≥льшуЇмо i
            currentCol = 0; //скидаЇмо j на початок
        }
        else {
            currentCol++;   //з кожним символом зб≥льшуЇмо j

            if (ch == '.') {

                dots.push_back({ currentRow, currentCol });
            }
        }
    }

    file.close();

    //перев≥р€ю чи достатньо крапок
    if (dots.size() < 4) {
        return false;
    }

    outPos = dots[dots.size() - 4];

    return true;
}