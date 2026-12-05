# =============================================================================
#  Makefile - Práctica Final: Sistema de gestión de matrículas universitarias
#  Estructuras de Datos - DECSAI - UGR
#
#  Objetivos principales:
#    make          Compila el proyecto  (genera bin/practicafinal)
#    make run      Compila y ejecuta
#    make doc      Genera la documentación con Doxygen (doc/html)
#    make clean    Elimina objetos, ejecutable y documentación generada
#    make dist     Limpia y crea ../practicafinal.tgz listo para entregar
#    make help     Muestra esta ayuda
#
#  Estructura de directorios:
#    include/   Cabeceras (.h)
#    src/       Fuentes (.cpp)
#    data/      Ficheros de datos ficticios (estudiantes, asignaturas, matrículas)
#    tests/     Casos de prueba
#    doc/       Documentación (justificación, eficiencia, Doxygen)
#    obj/ bin/  Generados por make (NO se entregan)
# =============================================================================

# --- Configuración -----------------------------------------------------------
CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -pedantic -O2 -g -Iinclude
# -MMD -MP: genera ficheros .d para que un cambio en un .h recompile lo necesario
DEPFLAGS = -MMD -MP

TARGET   := practicafinal
SRC_DIR  := src
INC_DIR  := include
OBJ_DIR  := obj
BIN_DIR  := bin
DOC_DIR  := doc

SRCS := $(wildcard $(SRC_DIR)/*.cpp)
OBJS := $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.o,$(SRCS))
DEPS := $(OBJS:.o=.d)

# Nombre del directorio actual (p. ej. practica_final) y del paquete a entregar
PROJ_DIR := $(notdir $(CURDIR))
TGZ      := practicafinal.tgz

.PHONY: all run doc clean dist help

# --- Compilación -------------------------------------------------------------
all: $(BIN_DIR)/$(TARGET)

$(BIN_DIR)/$(TARGET): $(OBJS) | $(BIN_DIR)
	$(CXX) $(CXXFLAGS) $^ -o $@
	@echo ">> Compilado: $@"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

$(OBJ_DIR) $(BIN_DIR):
	mkdir -p $@

# --- Ejecución ---------------------------------------------------------------
run: all
	./$(BIN_DIR)/$(TARGET)

# --- Documentación -----------------------------------------------------------
doc:
	doxygen Doxyfile

# --- Limpieza ----------------------------------------------------------------
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR) $(DOC_DIR)/html $(DOC_DIR)/latex
	@echo ">> Limpieza completada"

# --- Entrega -----------------------------------------------------------------
# Equivale a:  cd .. && tar zcvf practicafinal.tgz practica_final
dist: clean
	cd .. && tar zcvf $(TGZ) $(PROJ_DIR)
	@echo ">> Creado ../$(TGZ)"

# --- Ayuda -------------------------------------------------------------------
help:
	@echo "make        - compila (bin/$(TARGET))"
	@echo "make run    - compila y ejecuta"
	@echo "make doc    - genera documentacion Doxygen en doc/html"
	@echo "make clean  - borra obj/, bin/ y documentacion generada"
	@echo "make dist   - limpia y crea ../$(TGZ)"

# Incluye dependencias autogeneradas (si existen)
-include $(DEPS)
