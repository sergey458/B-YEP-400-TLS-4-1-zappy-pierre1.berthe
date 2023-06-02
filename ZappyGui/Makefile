##
## EPITECH PROJECT, 2021
## <DON'T FORGET TO PUT PROJECT NAME HERE!!!!>
## File description:
## Makefile
##

## Variable to be modified
rm = rm -rf

TARGET = ../zappy_gui

CFLAGS =  -std=c++20 -Wall -Wextra -Werror -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

SRC	=	sources/main.cpp	\
		sources/window.cpp	\
		sources/text.cpp	\
		sources/camera.cpp	\
		sources/cube.cpp	\
		sources/map.cpp		\
		sources/sphere.cpp	\

OBJ	=	$(SRC:.cpp=.o)

# ---------------------------------------------
## Rules
# ---------------------------------------------

all:	$(TARGET)

%.o: %.cpp
	@g++ -c -o $@ $^

$(TARGET): $(OBJ)
	g++ -o $@ $^ $(CFLAGS)
	@echo -e "\e[1;36mFinished compiling $@\e[0m"

debug: CFLAGS += -g3
debug: clean all

clean:
	@$(rm) $(OBJ)

fclean: clean
	@$(rm) $(TARGET)

re: fclean all

.PHONY:	all	fclean	clean	re
