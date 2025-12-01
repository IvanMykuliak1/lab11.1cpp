#include "pch.h"
#include "CppUnitTest.h"
#include <string> 
#include "../PR11.1cpp/DotFinder.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

void CreateTestFile(const std::string& name, const std::string& content) {
    std::ofstream file(name);
    file << content;
    file.close();
}


TEST_CLASS(UnitTest1)
{
public:

    TEST_METHOD(TestMethod1)
    {
        const std::string content = "A. B. C. D. E. F. G.";
        const std::string filename = "test_success.txt";

        CreateTestFile(filename, content);

        Position result = { 0, 0 };

        bool success = findFourthDotFromEnd(filename, result);

        Assert::IsTrue(success, L"Тест має бути успішним, оскільки є 7 крапок.");

        Assert::AreEqual(1, result.row, L"Невідповідність рядка (i).");
        Assert::AreEqual(11, result.col, L"Невідповідність позиції (j).");

        std::remove(filename.c_str());
    }

    TEST_METHOD(TestMethod2)
    {
        const std::string content = "A. B. C.";
        const std::string filename = "test_failure.txt";
        CreateTestFile(filename, content);

        Position result = { 0, 0 };

        bool success = findFourthDotFromEnd(filename, result);

        Assert::IsFalse(success, L"Тест має бути невдалим, оскільки є лише 3 крапки.");

        std::remove(filename.c_str());
    }
};