# SENTINEL — C Monitoring Engine Makefile
CC      = gcc
CFLAGS  = -Wall -Wextra -Werror -std=c11 -Iinclude
SRC_DIR = src
BUILD_DIR = build
SRCS    = $(wildcard $(SRC_DIR)/*.c)
OBJS    = $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRCS))

ifeq ($(OS),Windows_NT)
	TARGET = $(BUILD_DIR)/sentinel_monitor.exe
	MKDIR  = if not exist $(BUILD_DIR) mkdir $(BUILD_DIR)
	RM     = if exist $(BUILD_DIR) rmdir /s /q $(BUILD_DIR)
else
	TARGET = $(BUILD_DIR)/sentinel_monitor
	MKDIR  = mkdir -p $(BUILD_DIR)
	RM     = rm -rf $(BUILD_DIR)
endif

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c -o $@ $<

$(BUILD_DIR):
	$(MKDIR)

clean:
	$(RM)
