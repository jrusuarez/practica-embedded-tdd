# Default CPPUTEST_HOME for macOS Homebrew
CPPUTEST_HOME ?= /opt/homebrew/opt/cpputest

# Detect OS
UNAME_S := $(shell uname -s)

ifeq ($(UNAME_S),Linux)
  # On Linux, use standard system include/lib paths (adjust if necessary)
  CPPUTEST_INCLUDE := /usr/include/cpputest
  CPPUTEST_LIBDIR  := /usr/lib/x86_64-linux-gnu
else
  # macOS or default
  CPPUTEST_INCLUDE := $(CPPUTEST_HOME)/include
  CPPUTEST_LIBDIR  := $(CPPUTEST_HOME)/lib
endif

CFLAGS   := -I../../src -I$(CPPUTEST_INCLUDE)
CXXFLAGS := -std=c++11 -I$(CPPUTEST_INCLUDE) -I../../src
LDFLAGS  := -L$(CPPUTEST_LIBDIR) -lCppUTest -lCppUTestExt

SRC_C         := ../../src/Temperature/Temperature.c # Source file to test
TEST_CPP      := $(wildcard ./*.cpp)
MOCKS_CPP     := $(wildcard mocks/*.cpp)

OBJ_C         := $(SRC_C:.c=.o)
OBJ_CPP       := $(TEST_CPP:.cpp=.o) $(MOCKS_CPP:.cpp=.o)

test: $(OBJ_C) $(OBJ_CPP)
	$(CXX) -o $@ $^ $(LDFLAGS)

run: test
	./test

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ_C) $(OBJ_CPP) test
