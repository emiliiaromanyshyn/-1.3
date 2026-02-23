#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП 1.3/Source.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:
        TEST_METHOD(TestInitAndGetters)
        {
            LongLong a;
            a.Init(10, 20); 
            Assert::AreEqual(10L, a.getHigh());
            Assert::AreEqual(20L, a.getLow());
        }

        TEST_METHOD(TestSetters)
        {
            LongLong a;
            a.setHigh(5);

            Assert::IsTrue(a.setLow(15));

            Assert::IsFalse(a.setLow(-100));

            Assert::AreEqual(15L, a.getLow());
        }

        TEST_METHOD(TestComparison)
        {
            LongLong a, b, c;
            a.Init(5, 50);
            b.Init(5, 50);
            c.Init(10, 0);

            Assert::IsTrue(a.isEqual(b));
            Assert::IsFalse(a.isEqual(c));

            
            Assert::IsTrue(a.isNotEqual(c));

            Assert::IsTrue(a.isNotGreater(b));
            
            Assert::IsTrue(a.isNotGreater(c));
            
            Assert::IsFalse(c.isNotGreater(a));
        }

       
        TEST_METHOD(TestArithmetic)
        {
            LongLong a, b;
            a.Init(0, 100);
            b.Init(0, 25);

           
            LongLong resSub = a.sub(b);
            Assert::AreEqual(0L, resSub.getHigh());
            Assert::AreEqual(75L, resSub.getLow());

            LongLong resDiv = a.div(b);
            Assert::AreEqual(0L, resDiv.getHigh());
            Assert::AreEqual(4L, resDiv.getLow());
        }
    };
}
