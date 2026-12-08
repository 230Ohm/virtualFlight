# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -std=c++20 -Wall -Wextra -Wpedantic

# Include directories
INCLUDES = -Iinclude -I/usr/include/eigen3

# Directories
SRC_DIR = src
BUILD_DIR = core/build

# Executable
TARGET = $(BUILD_DIR)/flight_computer
TEST_TARGET = $(BUILD_DIR)/test_frames
TEST_OBJECT = $(BUILD_DIR)/tests/testFrames.o

# Source and object files
SOURCES = $(wildcard $(SRC_DIR)/*.cpp)
OBJECTS = $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SOURCES))

# Default target
all: $(TARGET)

# Link executable
$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)

# Compile source files
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp
	mkdir -p $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

# Run executable
run: all
	./$(TARGET)

test: $(TEST_TARGET)
	./$(TEST_TARGET)

$(TEST_TARGET): $(TEST_OBJECT)
	$(CXX) $(TEST_OBJECT) -o $@

$(TEST_OBJECT): tests/testFrames.cpp
	mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

# Clean generated files
clean:
	rm -rf $(BUILD_DIR)/*

# Header dependencies
-include $(OBJECTS:.o=.d) $(TEST_OBJECT:.o=.d)

.PHONY: all run test clean
.PHONY: compile-db

compile-db:
	mkdir -p core/build
	bear --output core/build/compile_commands.json -- $(MAKE) -B all