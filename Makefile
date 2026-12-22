CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra
TARGET   := app

$(TARGET): main.cpp DynamicArray.h
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe

.PHONY: clean
