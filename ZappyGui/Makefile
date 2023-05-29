##
## EPITECH PROJECT, 2021
## <DON'T FORGET TO PUT PROJECT NAME HERE!!!!>
## File description:
## Makefile
##

## Variable to be modified
rm 		= 	rm -rf

TARGET 	= 	../zappy_gui

CFLAGS 	=  	-std=c++20 -Iincludes -Wall -Wextra -Werror -luuid -ldl

SRC		=	$(addprefix sources/,					\
			main.cpp								\
			app/commands/send.c						\
			app/parse_command.c 					\
			app/parse_event.c 						\
			network/launch_client.c					\
			network/select_flow.c					\
			network/read_inputs.c					\
			network/write_outputs.c					\
			utils/concat_str.c						\
			utils/str_to_word_array.c				\
			utils/free_word_array.c					\
			utils/generate_uuid.c					\
			utils/get_file_length.c					\
			utils/get_sockaddr.c					\
			utils/inttos.c							\
			utils/word_array_len.c					\
			utils/revstr.c							\
			utils/parse_quotes.c					\
			utils/str_to_time.c						\
			utils/is_int.c 							\
			)

OBJ		=	$(SRC:.cpp=.o)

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
