# -------------------------------
# Makefile para MyVensim
# -------------------------------

# Compilador e flags
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra

# Diretórios
SRC_DIR = src
BIN_DIR = bin
UNIT_DIR = test/unit
FUNC_DIR = test/funcional

# Arquivos fonte comuns
COMMON_SRC = $(SRC_DIR)/System.cpp $(SRC_DIR)/Model.cpp $(SRC_DIR)/Flow.cpp \
             $(SRC_DIR)/ExponentialFlow.cpp $(SRC_DIR)/LogisticalFlow.cpp

# -------------------------------
# Binários
# -------------------------------
SIMULATOR = $(BIN_DIR)/simulador
UNIT_TESTS = $(BIN_DIR)/unit_tests
FUNC_TESTS = $(BIN_DIR)/funcional_tests

# -------------------------------
# Regras principais
# -------------------------------
all: $(SIMULATOR) $(UNIT_TESTS) $(FUNC_TESTS)

# Simulador principal
$(SIMULATOR): $(SRC_DIR)/main.cpp $(COMMON_SRC)
	$(CXX) $(CXXFLAGS) -o $@ $(SRC_DIR)/main.cpp $(COMMON_SRC)

# Testes unitários
$(UNIT_TESTS): $(UNIT_DIR)/main.cpp $(UNIT_DIR)/unit_tests.cpp $(COMMON_SRC)
	$(CXX) $(CXXFLAGS) -o $@ $(UNIT_DIR)/main.cpp $(UNIT_DIR)/unit_tests.cpp $(COMMON_SRC)

# Testes funcionais
$(FUNC_TESTS): $(FUNC_DIR)/main.cpp $(FUNC_DIR)/funcional_tests.cpp $(COMMON_SRC)
	$(CXX) $(CXXFLAGS) -o $@ $(FUNC_DIR)/main.cpp $(FUNC_DIR)/funcional_tests.cpp $(COMMON_SRC)

# Limpeza
clean:
	rm -f $(BIN_DIR)/*

# Regra para rodar todos os testes
run: all
	@echo "Executando simulador..."
	@$(SIMULATOR)
	@echo "\nExecutando testes unitários..."
	@$(UNIT_TESTS)
	@echo "\nExecutando testes funcionais..."
	@$(FUNC_TESTS)

