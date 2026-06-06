# Makefile for Cprogram
CC       = clang
CFLAGS   = -Wall -Wextra -std=c11 -g
TARGET   = build/cprogram
SRCS     = Cprogram/main.c

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(SRCS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -o $@ $^

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf build
