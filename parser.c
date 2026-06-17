/*Purpose:

Implements the parse_command() function.
Splits the command entered by the user into tokens (arguments).
 *
 * */

#include <string.h>
#include "parser.h"

void parse_command(char *cmd, char *args[])
{
    int i = 0;

    args[i] = strtok(cmd, " ");

    while(args[i] != NULL)
    {
        i++;
        args[i] = strtok(NULL, " ");
    }
}
