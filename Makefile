CXX = g++
CXXFLAGS = -std=c++20 -Wall -O3 -lpthread

TARGET = mapreduce

SRCS = main.cpp mapreduce.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c -o $@ $<

clean:
	rm -f $(TARGET) $(OBJS)
	rm -f ./tmp/*
