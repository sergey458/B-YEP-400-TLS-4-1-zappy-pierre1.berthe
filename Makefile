##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

## subsystem paths
ZAPPY_AI_PATH		=	ZappyAi
ZAPPY_GUI_PATH		=	ZappyGui
ZAPPY_SERVER_PATH	=	ZappyServer

## subsystem exec
ZAPPY_AI_EXEC		=	zappy_ai
ZAPPY_GUI_EXEC		=	zappy_gui
ZAPPY_SERVER_EXEC	=	zappy_server

#-------------------------------------------------------------
# DO NOT EDIT BELOW THIS LINE
#-------------------------------------------------------------

all: $(ZAPPY_AI_EXEC) $(ZAPPY_GUI_EXEC) $(ZAPPY_SERVER_EXEC)

$(ZAPPY_AI_EXEC):
	@cd $(ZAPPY_AI_PATH) && $(MAKE)

$(ZAPPY_GUI_EXEC):
	@cd $(ZAPPY_GUI_PATH) && $(MAKE) -j

$(ZAPPY_SERVER_EXEC):
	@cd $(ZAPPY_SERVER_PATH) && $(MAKE)

clean:
	@rm -f *#
	@rm -f *~
	@rm -f *.o
	@rm -f *.d
	@cd $(ZAPPY_AI_PATH) && $(MAKE) clean
	@cd $(ZAPPY_GUI_PATH) && $(MAKE) clean
	@cd $(ZAPPY_SERVER_PATH) && $(MAKE) clean

fclean: clean
	@rm -f restestant.txt
	@rm -f restestgiant.txt
	@cd $(ZAPPY_AI_PATH) && $(MAKE) fclean
	@cd $(ZAPPY_GUI_PATH) && $(MAKE) fclean
	@cd $(ZAPPY_SERVER_PATH) && $(MAKE) fclean

re:
	@cd $(ZAPPY_AI_PATH) && $(MAKE) re
	@cd $(ZAPPY_GUI_PATH) && $(MAKE) re
	@cd $(ZAPPY_SERVER_PATH) && $(MAKE) re

debug: fclean
	@cd $(ZAPPY_AI_PATH) && $(MAKE) debug
	@cd $(ZAPPY_GUI_PATH) && $(MAKE) debug
	@cd $(ZAPPY_SERVER_PATH) && $(MAKE) debug

run_test:
	@cd $(ZAPPY_AI_PATH) && $(MAKE) run_test
	@cd $(ZAPPY_GUI_PATH) && $(MAKE) run_test
	@cd $(ZAPPY_SERVER_PATH) && $(MAKE) run_test

.PHONY: all clean fclean re debug run_test
