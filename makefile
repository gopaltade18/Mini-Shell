all:
	gcc main.c parser.c execute.c pipe.c signal_handler.c -o shell
