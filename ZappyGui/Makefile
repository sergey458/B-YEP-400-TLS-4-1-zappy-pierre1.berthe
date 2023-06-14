##
## EPITECH PROJECT, 2023
## B-YEP-400-TLS-4-1-zappy-pierre1.berthe
## File description:
## Makefile
##


CXXFLAGS	=	-std=c++20 -Wall -Wextra -Wpedantic -Iincludes -MMD
LDFLAGS		=	-lraylib -lGL -lm -lpthread -ldl -lrt -lX11

SRC	=	$(addprefix sources/,								\
			main.cpp						   				\
			window.cpp	                    				\
			text.cpp	                      				\
			camera.cpp	                    				\
			cube.cpp	                      				\
			map.cpp		                      				\
			sphere.cpp	                    				\
			parsing.cpp							      		\
			gui_struct.cpp									\
			network/commands/send.cpp						\
			network/commands/constructor_param_stocker.cpp	\
			network/commands/msz.cpp						\
			network/commands/stringToWords.cpp				\
			network/parse_command.cpp 						\
			network/parse_event.cpp 						\
			network/launch_client.cpp						\
			network/select_flow.cpp							\
			network/read_inputs.cpp							\
			network/write_outputs.cpp						\
			utils/str_to_word_array.cpp						\
			utils/get_file_length.cpp						\
			utils/get_sockaddr.cpp							\
			utils/revstr.cpp					    		\
			utils/parse_quotes.cpp							\
			utils/str_to_time.cpp				   			\
			utils/is_int.cpp 				    			\
			)

OBJ	=	$(SRC:.cpp=.o)
DEPENDS	=	$(SRC:.cpp=.d)

NAME	=	../zappy_gui

all:	$(NAME)

$(NAME):	$(OBJ)
	$(CXX)	-o $@	$(OBJ)	$(LDFLAGS)

clean:
	$(RM)	$(OBJ)	$(DEPENDS)

fclean:	clean
	$(RM)	$(NAME)

re:	fclean
	$(MAKE)

debug:	CXXFLAGS += -g3
debug:	re

.PHONY:	all	clean	re	debug
