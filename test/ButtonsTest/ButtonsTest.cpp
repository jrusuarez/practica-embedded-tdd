#include "CppUTest/TestHarness.h"
#include "Buttons/Buttons.h"
#include "mocks/GPIOMock.hpp"
#include "mocks/TimerMock.hpp"
#include <string.h>

TEST_GROUP(ButtonsTestGroup)
{
    void setup() {
        GPIOMockInit();
        TimerMockInit();
    }

    void teardown() {
    }
};
