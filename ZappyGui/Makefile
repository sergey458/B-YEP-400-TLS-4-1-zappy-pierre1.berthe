##
## EPITECH PROJECT, 2023
## B-YEP-400-TLS-4-1-zappy-pierre1.berthe
## File description:
## Makefile
##


CXXFLAGS	=	-std=c++20 -Wall -Wextra -Wpedantic -Iincludes -MMD
LDFLAGS		=	-lraylib -lGL -lm -lpthread -ldl -lrt -lX11

SRC	=	$(addprefix sources/,							\
			main.cpp						   			\
			graphic/window.cpp	                    	\
			graphic/text.cpp	                   		\
			graphic/camera.cpp	               			\
			graphic/cube.cpp	              			\
			graphic/map.cpp		               			\
			graphic/sphere.cpp	              			\
			parsing.cpp							      	\
			gui_struct.cpp								\
			network/commands/send.cpp					\
			network/commands/msz.cpp					\
			network/commands/bct.cpp					\
			network/commands/tna.cpp					\
			network/commands/pnw.cpp					\
			network/commands/ppo.cpp					\
			network/commands/plv.cpp					\
			network/commands/pin.cpp					\
			network/commands/pex.cpp					\
			network/commands/pbc.cpp					\
			network/commands/pic.cpp					\
			network/commands/pie.cpp					\
			network/commands/pfk.cpp					\
			network/commands/pdr.cpp					\
			network/commands/pgt.cpp					\
			network/commands/pdi.cpp					\
			network/commands/enw.cpp					\
			network/commands/ebo.cpp					\
			network/commands/edi.cpp					\
			network/commands/sgt.cpp					\
			network/commands/sst.cpp					\
			network/commands/seg.cpp					\
			network/commands/smg.cpp					\
			network/commands/suc.cpp					\
			network/commands/sbp.cpp					\
			network/commands/stringToWords.cpp			\
			network/commands/isStringPosInt.cpp			\
			network/parse_command.cpp 					\
			network/parse_event.cpp 					\
			network/launch_client.cpp					\
			network/select_flow.cpp						\
			network/read_inputs.cpp						\
			network/write_outputs.cpp					\
			utils/str_to_word_array.cpp					\
			utils/get_file_length.cpp					\
			utils/get_sockaddr.cpp						\
			utils/revstr.cpp					    	\
			utils/parse_quotes.cpp						\
			utils/str_to_time.cpp				   		\
			utils/is_int.cpp 				    		\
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
