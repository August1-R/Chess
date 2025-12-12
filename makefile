# Variables
CC = gcc
CFLAGS = -Wall -Wextra -g -Iinclude # Options de compilation, -I inclut le répertoire d'en-têtes

# Répertoires
SRC_DIR = src
OBJ_DIR = build
BIN_DIR = bin

# Noms des fichiers
TARGET = mon_programme
SOURCES = $(wildcard $(SRC_DIR)/*.c)
OBJECTS = $(patsubst $(SRC_DIR)/%.c,$(OBJ_DIR)/%.o,$(SOURCES))

.PHONY: all clean

# Cible par défaut : construit l'exécutable
all: $(TARGET)

# Règle pour lier les fichiers objets et créer l'exécutable
$(TARGET): $(OBJECTS)
	@mkdir -p $(BIN_DIR)
	$(CC) $(OBJECTS) -o $(BIN_DIR)/$(TARGET)

# Règle pour la compilation des fichiers .c en .o (Règle générique)
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

# Règle pour nettoyer les fichiers générés
clean:
	@echo "Nettoyage des fichiers objets et de l'exécutable..."
	rm -rf $(OBJ_DIR) $(BIN_DIR)