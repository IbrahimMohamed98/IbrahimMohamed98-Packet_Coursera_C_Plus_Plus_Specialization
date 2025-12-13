CXX = g++
CXXFLAGS = -std=c++17 -g -Wall
TARGET = main.exe
SRCS = main.cpp math.cpp
OBJS = $(SRCS:.cpp=.o)
RM = rm -f

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(TARGET)

.PHONY: all clean run

run: $(TARGET)
	./$(TARGET)
