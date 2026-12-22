CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

TARGET = exe
SOURCES = main.cpp

all: $(TARGET)

$(TARGET): $(SOURCES) DynamicArray.h
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean
