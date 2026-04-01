#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_3_1_oop/lab_3_1_oop.cpp"
#include "../Elipse.h"
#include "../Elipse.cpp"
#include "../Pair.h"
#include "../Pair.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestArea)
        {
            Ellipse e(5.0, 3.0);

            double expected = 3.14 * 5.0 * 3.0; 
            double actual = e.area();

            Assert::AreEqual(expected, actual, 0.001);
        }

        
    };
}