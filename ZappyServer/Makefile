##
## EPITECH PROJECT, 2021
## A Fantastic Epitech Project
## File description:
## Makefile
##

## path for each scripts
SRC			=	$(addprefix sources/,							\
				app/parsing/args_parsing.c						\
				app/map/create_map.c							\
				app/map/fill_map.c								\
				app/map/update_map.c							\
				app/trantors/trantors_eject.c					\
				app/trantors/trantors_elevate_level.c			\
				app/trantors/trantors_elevate.c					\
				app/trantors/trantors_init.c					\
				app/trantors/trantors_inventory.c				\
				app/trantors/trantors_move.c					\
				app/trantors/trantors_set.c						\
				app/trantors/trantors_take.c					\
				app/trantors/trantors_broadcast.c				\
				app/trantors/trantors_broadcast_two.c			\
				app/trantors/trantors_vision.c					\
				app/trantors/trantors_vision_two.c				\
				app/trantors/trantors_life.c 					\
        		network/ai_communication/parse_commands.c 		\
				network/ai_communication/handshake.c 			\
				network/ai_communication/commands/broadcast.c 	\
				network/ai_communication/commands/connect_nbr.c \
				network/ai_communication/commands/eject.c 		\
				network/ai_communication/commands/fork.c 		\
				network/ai_communication/commands/forward.c 	\
				network/ai_communication/commands/incantation.c \
				network/ai_communication/commands/inventory.c 	\
				network/ai_communication/commands/left.c 		\
				network/ai_communication/commands/look.c 		\
				network/ai_communication/commands/right.c 		\
				network/ai_communication/commands/set.c 		\
				network/ai_communication/commands/take.c 		\
				network/gui_communication/parse_commands.c 		\
				network/gui_communication/handshake.c 			\
				network/gui_communication/commands/bct.c 		\
				network/gui_communication/commands/mct.c 		\
				network/gui_communication/commands/msz.c 		\
				network/gui_communication/commands/pin.c 		\
				network/gui_communication/commands/plv.c 		\
				network/gui_communication/commands/ppo.c 		\
				network/gui_communication/commands/sgt.c 		\
				network/gui_communication/commands/sst.c 		\
				network/gui_communication/commands/tna.c 		\
				network/gui_communication/events/pnw.c 			\
				network/calc_time.c								\
				network/check_game_end.c 						\
				network/error_messages.c						\
				network/launch_server.c							\
				network/manage_commands.c						\
				network/manage_teams.c							\
				network/handle_clients.c 						\
				network/single_client_lifecycle.c				\
				network/welcome_single_client.c					\
				network/parse_commands.c 						\
				network/read_client.c							\
				network/write_to_client.c						\
				utils/concat_str.c								\
				utils/dup_word_array.c							\
				utils/str_to_word_array.c						\
				utils/free_word_array.c							\
				utils/get_file_length.c							\
				utils/get_sockaddr.c							\
				utils/inttos.c									\
				utils/word_array_len.c							\
				utils/revstr.c									\
				utils/parse_words.c								\
				utils/rm_line_from_file.c						\
				utils/is_int.c                              	\
				)
MAIN		=	sources/main.c
# TEST		=	tests/unit_test.c
INCLUDEPATH	=	includes
# TESTOBJ		=	$(TEST:.c=.o)
OBJ			=	$(SRC:.c=.o)
MAINOBJ		=	$(MAIN:.c=.o)

## import lib options
# LIBS	=	$(addprefix libs/,	\
# 			libmy/libmy.a		\
# 			)

## name of the binaries
EXEC		=	../zappy_server
DEBUGBIN	=	debug
TESTBIN		=	tests/test.sh

## flags
CFLAGS		=	-Wextra -Wall $(addprefix -I, $(INCLUDEPATH)) -lm
LDFLAGS		=	$(foreach lib, $(LIBS), $(addprefix -L, $(dir $(lib)))		\
				$(addprefix -l, $(subst lib,,$(basename $(notdir $(lib))))))\
				-ldl
DEBUGFLAGS	=	-g3
# TESTFLAGS	=	-lcriterion

## compilator
$(CC)	=	gcc

#-------------------------------------------------------------
#DO NOT EDIT BELOW THIS LINE
#-------------------------------------------------------------

%.o: %.c
	@$(CC) $(CFLAGS) -c -o $@ $^\
	&& printf "[\033[1;35mcompiled\033[0m] % 29s\n" $< |  tr ' ' '.'\
	|| printf "[\033[1;31merror\033[0m] % 29s\n" $< |  tr ' ' '.'

all: do_libs $(EXEC)

$(EXEC): $(OBJ) $(MAINOBJ)
	@$(CC) -o $@ $^ $(LDFLAGS) $(CFLAGS)
	@echo -e "\e[1;36mFinished compiling $@\e[0m"

do_libs:
	@$(foreach lib, $(LIBS), $(MAKE) -C $(dir $(lib));)

clean:
	@rm -f *#
	@rm -f *~
	@rm -f $(OBJ)
	@rm -f $(MAINOBJ)
	@rm -f $(TESTOBJ)
	@printf "\e[0;33mDeleted all .o of $(EXEC)\e[0m\n"
	@$(foreach lib, $(LIBS), $(MAKE) -C $(dir $(lib)) clean;)
	@echo -e "\e[1;36mDeleted all temporary files\e[0m"

fclean: clean
	@rm -f $(EXEC)
	@rm -f $(DEBUGBIN)
	# @rm -f $(TESTBIN)
	@printf "\e[0;33mDeleted $(EXEC) binary\e[0m\n"
	$(foreach lib, $(LIBS), $(MAKE) -C $(dir $(lib)) fclean;)
	@echo -e "\e[1;36mDeleted all temporary files\e[0m"

re: fclean all

debug: CFLAGS += $(DEBUGFLAGS)
debug: fclean do_libs $(OBJ) $(MAINOBJ)
	@$(CC) -o $(DEBUGBIN) $(OBJ) $(MAINOBJ) $(LDFLAGS) $(CFLAGS)
	@echo -e "\e[1;36mFinished compiling $(DEBUGBIN) $@\e[0m"

# unit_tests: fclean do_libs $(OBJ)
# 	@$(CC) -o $(TESTBIN) $(OBJ) $(TEST OBJ) $(LDFLAGS) $(CFLAGS) $(TESTFLAGS)
# 	@echo -e "\e[1;36mFinished compiling $(TESTBIN) $@\e[0m"

run_tests: unit_tests
	./$(TESTBIN)


.PHONY:	all	do_libs	clean	fclean	re	debug	unit_tests
.PHONY: run_tests
