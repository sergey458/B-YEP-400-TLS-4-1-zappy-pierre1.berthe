##
## EPITECH PROJECT, 2023
## B-YEP-400-TLS-4-1-zappy-pierre1.berthe
## File description:
## Makefile
##

CXXFLAGS	=	-std=c++20 -Wall -Wextra -Wpedantic -Iincludes -MMD

SRC	=		sources/main.cpp								\
			sources/parsing.cpp								\
			sources/app/commands/send.cpp						\
			sources/app/parse_command.cpp 					\
			sources/app/parse_event.cpp 						\
			sources/network/launch_client.cpp					\
			sources/network/select_flow.cpp					\
			sources/network/read_inputs.cpp					\
			sources/network/write_outputs.cpp					\
			sources/utils/str_to_word_array.cpp				\
			sources/utils/get_file_length.cpp					\
			sources/utils/get_sockaddr.cpp					\
			sources/utils/revstr.cpp							\
			sources/utils/parse_quotes.cpp					\
			sources/utils/str_to_time.cpp						\
			sources/utils/is_int.cpp 							\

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

debug:	CXXFLAGS+=-g3
debug:	re

.PHONY:	all	clean	re	debug
-include $(DEPENDS)
