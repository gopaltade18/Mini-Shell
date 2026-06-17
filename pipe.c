/*Purpose:

Implements pipe support (|).
Executes commands like:
ls | wc
cat file.txt | grep main

This is the most important advanced file in the project.
 * */
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>

#include "pipe.h"

void parse(char *cmd, char *args[])
{
    int i = 0;

    args[i] = strtok(cmd, " ");

    while(args[i] != NULL)
    {
        i++;
        args[i] = strtok(NULL, " ");
    }
}

void execute_pipe(char *cmd1, char *cmd2)
{
    int fd[2];

    char *args1[20];
    char *args2[20];

    parse(cmd1, args1);
    parse(cmd2, args2);

    pipe(fd);

    if(fork() == 0)
    {
        dup2(fd[1], STDOUT_FILENO);

        close(fd[0]);
        close(fd[1]);

        execvp(args1[0], args1);

        perror("execvp");
    }

    if(fork() == 0)
    {
        dup2(fd[0], STDIN_FILENO);

        close(fd[0]);
        close(fd[1]);

        execvp(args2[0], args2);

        perror("execvp");
    }

    close(fd[0]);
    close(fd[1]);

    wait(NULL);
    wait(NULL);
}
