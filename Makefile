CXX      = g++
CXXFLAGS = -Wall -std=c++11
LDFLAGS = -lglut -lGLU -lGL -lGLEW -lm -lpthread -lX11 -ljpeg -lpng
TARGET   = art
SRCS     = $(wildcard *.cpp)

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET) $(LDFLAGS)

clean:
	rm -f $(TARGET)