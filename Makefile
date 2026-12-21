CC = gcc
CFLAGS = -Wall -Wextra -g
# this mean when i add a file later i only change one line
SRCS = main.c parser.c builtins.c exec.c

myshell: $(SRCS) builtins.h exec.h parser.h
	$(CC) $(CFLAGS) $(SRCS) -o myshell 


clean: 
	rm -f myshell

.PHONY: clean # this tells Make that clean is an action not a file