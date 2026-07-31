.PHONY: all clean

CXX      := g++
CPPFLAGS := -Iinclude
CXXFLAGS := -std=c++20

TARGET := main
SRC    := src/console.cpp src/application_state.cpp
OBJ    := $(SRC:src/%.cpp=build/%.o)

all: $(TARGET)


$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) $(SRC) src/main.cpp -o chronicle

clean:
	rm -f $(TARGET)