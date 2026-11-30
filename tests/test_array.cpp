#include "Array.h"
#include "gmock/gmock-matchers.h"
#include "gtest/gtest.h"

TEST(Array, Create_Object_With_Variadic) {
    Array<int, 5> array{5,5,5,5,5};

    ASSERT_EQ(5, array.size());
}

TEST(Array, Index_Operator) {
    Array<int, 5> array{1,2,3,4,5};
    const Array<std::string, 3> array2{"he", "ee", "ll"};

    ASSERT_EQ(3, array[2]);
    ASSERT_EQ("he", array2[0]);

    array[2] = 7;
    ASSERT_EQ(7, array[2]);
}

TEST(Array, Get_Method) {
    Array<int, 5> array{1,2,3,4,5};
    const Array<int, 5> array2{1,2,3,4,5};

    ASSERT_EQ(2, array.get<1>());
    ASSERT_EQ(5, array2.get<4>());

    array.get<1>() = 3;
    ASSERT_EQ(3, array.get<1>());
}

TEST(Array, Front_Method) {
    Array<int, 5> array{1,2,3,4,5};
    const Array<int, 5> array2{1,2,3,4,5};

    ASSERT_EQ(array[0], array.front());
    ASSERT_EQ(array2[0], array2.front());

    array.front() = 3;
    ASSERT_EQ(3, array[0]);
}

TEST(Array, Iterator_Methods) {
    Array<int, 5> array{1,2,3,4,5};
    Array<int, 5> array2{2,4,6,8,10};

    auto it1 = array.begin();
    auto it2 = array2.begin();

    for (; it1 != array.end() && it2 != array.end(); ++it1, ++it2) {
        *it1 *= 2;
        ASSERT_EQ(*it2, *it1);
    }
}
