/*
** EPITECH PROJECT, 2026
** 42sh_refont
** File description:
** main
*/

#include "42sh.h"

bool init_shell(void)
{
    display_prompt();
    return true;
}

int main(int ac, char **av, char **env)
{
    (void)av;
    (void)env;
    if (ac != 1) {
        fprintf(stderr, "Error: too many arguments.\n");
        return 84;
    }
    if (!init_shell()) {
        fprintf(stderr, "Error: an error has occurred.\n");
        return 84;
    }
    return 0;
}
