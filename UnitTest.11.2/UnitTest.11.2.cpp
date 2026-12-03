#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include "../Lab 11.2/Lab 11.2.cpp"

using namespace std;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest112
{
    TEST_CLASS(UnitTest112)
    {
    public:

        TEST_METHOD(TestSearch)
        {
            ofstream f("test.txt");
            f << "abc bb def";
            f.close();

            Assert::IsTrue(Search("test.txt"));
        }
    };
}