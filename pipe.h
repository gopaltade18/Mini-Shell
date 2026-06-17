/*
 Purpose:

Contains the function declaration for pipe execution.
Used to execute commands like:
ls | wc

or

cat file.txt | grep main
 */
#ifndef PIPE_H
#define PIPE_H

void execute_pipe(char *cmd1, char *cmd2);
//This function will execute two commands connected by a pipe.
//ls | wc
#endif
