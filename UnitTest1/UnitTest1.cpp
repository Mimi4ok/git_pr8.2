#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr8.2/gitpr8.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace MaxConsecutiveSpacesTests
{
    TEST_CLASS(MaxConsecutiveSpacesTests)
    {
    public:

        TEST_METHOD(Test_SingleCase)
        {
            Assert::AreEqual(3, MaxConsecutiveSpaces("Hello   World"));
        }
    };
}
