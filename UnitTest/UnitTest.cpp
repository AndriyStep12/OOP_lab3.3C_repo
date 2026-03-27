#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../Object.h"
#include "../CharLine.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest
{
    TEST_CLASS(CharLineWithObjectTests)
    {
    public:

        TEST_METHOD(TestObjectCounter)
        {
            int initialCount = Object::getCount();

            CharLine* str1 = new CharLine("First");
            Assert::AreEqual(initialCount + 1, Object::getCount());

            {
                CharLine str2("Second");
                CharLine str3 = *str1 + str2;
                Assert::AreEqual(initialCount + 3, Object::getCount());
            }

            Assert::AreEqual(initialCount + 1, Object::getCount());

            delete str1;

            Assert::AreEqual(initialCount, Object::getCount());
        }

        TEST_METHOD(TestConcatenation)
        {
            CharLine str1("Hello");
            CharLine str2(" World");
            CharLine result = str1 + str2;

            string resStr = result.toString();
            Assert::AreEqual("Hello World", resStr.c_str());
        }

        TEST_METHOD(TestEqualityOperator)
        {
            CharLine str1("Polytechnic");
            CharLine str2("Polytechnic");
            CharLine str3("Lviv");

            Assert::IsTrue(str1 == str2);
            Assert::IsFalse(str1 == str3);
        }

        TEST_METHOD(TestIndexOperator)
        {
            CharLine str("C++");

            Assert::AreEqual('C', str[0]);
            Assert::AreEqual('+', str[1]);
            Assert::AreEqual('+', str[2]);
        }

        TEST_METHOD(TestContainsMethods)
        {
            CharLine str("Object Oriented Programming");

            Assert::IsTrue(str.containsChar('P'));
            Assert::IsFalse(str.containsChar('z'));

            Assert::IsTrue(str.containsSubstring("Oriented"));
            Assert::IsFalse(str.containsSubstring("Java"));
        }

        TEST_METHOD(TestIncrementDecrement)
        {
            CharLine str("aBcDeF");

            ++str;
            string upperStr = str.toString();
            Assert::AreEqual("ABCDEF", upperStr.c_str());

            --str;
            string lowerStr = str.toString();
            Assert::AreEqual("abcdef", lowerStr.c_str());
        }
    };
}