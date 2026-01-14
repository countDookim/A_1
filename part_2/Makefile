# Compiler and flags.
CC = gcc
CFLAGS = -Wall -g

# Directories and executable.
SRC_DIR = src
BUILD_DIR = build
INCLUDE_DIR = Include
BIN_DIR = bin
TARGET = $(BIN_DIR)/main

# Variables for sources, objects and includes.
SOURCES := $(shell find $(SRC_DIR) -name '*.c')	# Find all source files.
OBJECTS := $(patsubst $(SRC_DIR)/%.c, $(BUILD_DIR)/%.o, $(SOURCES))	# Map all objects to sources.
INCLUDES = -I$(INCLUDE_DIR)	# Include dir for header files.

.PHONY: all clean

all: $(TARGET)

# Default target: links the object files to create the final executable.
# Ensures that the build and bin directories exist before linking.
$(TARGET): $(OBJECTS)
	@mkdir -p $(BIN_DIR) $(BUILD_DIR)
	$(CC) $(OBJECTS) $(CFLAGS) -o $(TARGET)

# Creates build dir. creates objects from sources and puts them in build dir
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# Clean up build and bin directories.
# Removes all object files and the executable.
clean:
	@rm -rf $(BUILD_DIR) $(BIN_DIR)
