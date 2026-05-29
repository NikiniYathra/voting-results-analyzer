CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic
TARGET = voting_results_analyzer

all: $(TARGET)

$(TARGET): src/main.cpp
	$(CXX) $(CXXFLAGS) src/main.cpp -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
