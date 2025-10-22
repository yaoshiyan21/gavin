CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -O2
LDFLAGS = -lm

SRCDIR = .
SOURCES = region_three.c test_region_three.c
OBJECTS = $(SOURCES:.c=.o)
TARGET = test_region_three

.PHONY: all clean

all: $(TARGET)

$(TARGET): region_three.o test_region_three.o
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

region_three.o: region_three.c region_three.h

test_region_three.o: test_region_three.c region_three.h

clean:
	rm -f $(OBJECTS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

debug: CFLAGS += -g -DDEBUG
debug: $(TARGET)

help:
	@echo "Available targets:"
	@echo "  all     - Build the test program"
	@echo "  clean   - Remove object files and executable"
	@echo "  run     - Build and run the test program"
	@echo "  debug   - Build with debug symbols"
	@echo "  help    - Show this help message"