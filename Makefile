CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude
ASAN_FLAGS = -fsanitize=address -g
SRC = main.cpp
.PHONY: all clean

all: app app_asan

app: $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o app



clean:
	rm -f app app.exe app_asan app_asan.exe
