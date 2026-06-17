/*
 * Purpose:

Contains the function declaration for parsing commands.
Converts user input like ls -l into arguments for execvp()
 * */
#ifndef PARSER_H
#define PARSER_H

void parse_command(char *cmd, char *args[]);

#endif
