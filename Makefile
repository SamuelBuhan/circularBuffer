# Makefile for circularBuffer project

# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -std=c11

# Directories
SRCDIR = .
BUILDDIR = build

# Source and target
SRC = $(SRCDIR)/circularBuffer.c
TARGET = $(BUILDDIR)/circularBuffer

# Default rule
all: $(TARGET)

# Build directory
$(BUILDDIR):
	mkdir -p $(BUILDDIR)

# Compile the binary
$(TARGET): $(SRC) | $(BUILDDIR)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC)

# Run the program
run: all
	./$(TARGET)

clean:
	rm -rf $(BUILDDIR)
