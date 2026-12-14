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

# Source and object files
SOURCES = $(wildcard $(SRC_DIR)/*.cpp)
OBJECTS = $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SOURCES))
TEST_SOURCES := $(wildcard tests/test*.cpp)
TEST_BINS := $(patsubst tests/%.cpp,$(BUILD_DIR)/tests/%,$(TEST_SOURCES))
SHARED_OBJECTS := $(filter-out $(BUILD_DIR)/main.o,$(OBJECTS))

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

test: $(TEST_BINS)
	@set -e; for binary in $(TEST_BINS); do \
		echo "Running $$binary"; \
		"$$binary"; \
	done

$(TEST_BINS): $(BUILD_DIR)/tests/%: tests/%.cpp $(SHARED_OBJECTS)
	mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -MMD -MP -MF $@.d -MT $@ $< $(SHARED_OBJECTS) -o $@

# Clean generated files
clean:
	rm -rf $(BUILD_DIR)/*

# Header dependencies
-include $(OBJECTS:.o=.d) $(addsuffix .d,$(TEST_BINS))

.PHONY: all run test clean
.PHONY: compile-db

compile-db:
	mkdir -p core/build
	bear --output core/build/compile_commands.json -- $(MAKE) -B all
