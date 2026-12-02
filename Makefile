CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -std=c11 -g
TARGET = linked_list.exe

all: $(TARGET)

$(TARGET): linked_list.c
	$(CC) $(CFLAGS) linked_list.c -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean