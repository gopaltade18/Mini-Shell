/*
Purpose:
Handles the Ctrl + C signal (SIGINT).
Prevents the shell from terminating when the user presses Ctrl+C
*/
#include <stdio.h>
#include <signal.h>

#include "signal_handler.h"

void handler(int sig)
{
    printf("\nUse exit command\n");
}

void setup_signal()
{
    signal(SIGINT, handler);
}
