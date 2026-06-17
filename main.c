/*Purpose:
This is the main file of the project.
Displays the shell prompt.
Reads commands.
Handles built-in commands (cd, pwd, history, exit).
Detects pipes (|).
Calls parser, execute, signal, and pipe modules.
 * */

#include <stdio.h>
#include <string.h>
#include <unistd.h>

#include "parser.h"
#include "execute.h"
#include "pipe.h"
#include "signal_handler.h"

char history[100][100];
int count = 0;

int main()
{
    char cmd[100];
    char *args[20];

    setup_signal();

    while(1)
    {
        printf("myshell> ");

        fgets(cmd, sizeof(cmd), stdin);

        cmd[strcspn(cmd, "\n")] = '\0';

        strcpy(history[count++], cmd);

        if(strcmp(cmd, "exit") == 0)
            break;

        char temp[100];

        strcpy(temp, cmd);

        char *pipepos = strchr(temp, '|');

        if(pipepos)
        {
            *pipepos = '\0';

            execute_pipe(temp, pipepos + 1);

            continue;
        }

        parse_command(cmd, args);

        if(args[0] == NULL)
            continue;

        if(strcmp(args[0], "pwd") == 0)
        {
            char cwd[100];

            getcwd(cwd, sizeof(cwd));

            printf("%s\n", cwd);

            continue;
        }

        if(strcmp(args[0], "cd") == 0)
        {
            chdir(args[1]);

            continue;
        }

        if(strcmp(args[0], "history") == 0)
        {
            for(int i = 0; i < count; i++)
            {
                printf("%d %s\n", i + 1, history[i]);
            }

            continue;
        }

        execute_command(args);
    }

    return 0;
}

