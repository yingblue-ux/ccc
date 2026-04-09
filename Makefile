INCLUDE_DIR = include
SRC_DIR = src
OBJ_DIR = obj
BIN_DIR = bin


CPP_SOURCES := $(wildcard $(SRC_DIR)/*.c)
OBJ_SOURCES := $(addprefix $(OBJ_DIR)/, $(notdir $(patsubst %.c, %.o, $(CPP_SOURCES))))

CFLAGS = -I include

$(BIN_DIR)/main: $(OBJ_SOURCES)
	@mkdir -p $(BIN_DIR)
	$(CC) $^ -o $@  

$(OBJ_SOURCES): $(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) -c $(CFLAGS) $< -o $@  

.PHONY: clean
clean:
	rm -rf $(BIN_DIR)
	rm -rf $(OBJ_DIR)

.PHONY: test
test:
	@echo $(OBJ_SOURCES)
