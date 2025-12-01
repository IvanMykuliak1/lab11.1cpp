#include <iostream>
#include <fstream>
#include <windows.h> 
#include "DotFinder.h" 

//для створення тестового файлу
void createTestFile(const std::string& filename) {
    std::ofstream file(filename);
    if (file.is_open()) {
        file << "Вівторок. Крапка.\n";
        file << "Це другий рядок ....\n";
        file << "Кінець файлу.";

        file.close();
    }
}

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::string filename = "Lab18_Text.txt";

    //створюю файл для тесту
    createTestFile(filename);

    Position result;

    //пошук
    if (findFourthDotFromEnd(filename, result)) {
        std::cout << "Успіх! Знайдено 4-ту крапку з кінця." << std::endl;
        std::cout << "Рядок: " << result.row << std::endl;
        std::cout << "Позиція: " << result.col << std::endl;
    }
    else {
        std::cout << "Помилка: файл не відкрито або в ньому менше 4 крапок." << std::endl;
    }

    system("pause");
    return 0;
}