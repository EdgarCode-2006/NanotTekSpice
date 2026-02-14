## EPITECH PROJECT, 2026
## MyGKrellm
## File description:
## Makefile
##

NAME        =   nanotekspice

SRC_CORE    =   src/Parser.cpp	\
				src/Pin/PinTypes/inputPin.cpp \
				src/Pin/PinTypes/outputPin.cpp \
				src/Factory.cpp	\
				src/Components/AComponent.cpp	\
				src/Simulator.cpp \


SRC_MAIN    =   src/main.cpp

SRC_TESTS   =   tests/unit_tests.cpp

OBJ         =   $(SRC_CORE:.cpp=.o) $(SRC_MAIN:.cpp=.o)

CXX         =   g++
CXXFLAGS    =   -std=c++20 -Wall -Wextra -Werror
CPPFLAGS    =   -I./include
TESTFLAGS   =   -lcriterion --coverage
LDFLAGS     =   -lncurses

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) -o $(NAME) $(OBJ) $(CXXFLAGS) $(CPPFLAGS) $(LDFLAGS)

clean:
	rm -f $(OBJ)
	rm -f *.gcno
	rm -f *.gcda

fclean: clean
	rm -f $(NAME)
	rm -f unit_tests
	rm -rf gcovr/

re: fclean all

# tests_run:
# 	$(CXX) -o unit_tests $(SRC_TESTS) $(SRC_CORE) $(CPPFLAGS) $(CXXFLAGS) $(TESTFLAGS) $(LDFLAGS)
# 	./unit_tests

# gcovr: tests_run
# 	gcovr --exclude tests/ 
# 	gcovr --exclude tests/ --branches --gcov-executable

.PHONY: all clean fclean re tests_run gcovr