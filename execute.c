/*Purpose:

Creates a child process using fork().
Executes Linux commands using execvp().
Parent waits for child using wait().
 * */
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

#include "execute.h"

void execute_command(char *args[])
{
    pid_t pid;

    pid = fork();

    if(pid == 0)
    {
        execvp(args[0], args);

        perror("execvp");
    }
    else
    {
        wait(NULL);
    }
}
