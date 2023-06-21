##
## EPITECH PROJECT, 2023
## B-CNA-410-TLS-4-1-groundhog-christophe.chhor
## File description:
## Makefile
##

EXEC_NAME	= ../zappy_ai
SRC       	= sources/main.py

all: $(EXEC_NAME)

$(EXEC_NAME):
	@cp $(SRC) $(EXEC_NAME)
	@chmod +x $(EXEC_NAME)

clean:
	@rm -f $(EXEC_NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
