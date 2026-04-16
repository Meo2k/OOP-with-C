CC := gcc
FLAGS := -Wall -Wextra -g
LIBS := -lm
TARGET := main

SRC := src/main.c
player = src/player/player.c

.PHONY: all run


all: run 

$(TARGET): $(SRC) $(player)
	$(CC) $(FLAGS) $(SRC) $(player) -o $(TARGET) $(LIBS)

run: $(TARGET)
	./$(TARGET)

	