/*
** EPITECH PROJECT, 2026
** 42sh_refont
** File description:
** display
*/

#include "42sh.h"

void display_prompt(void)
{
    if (isatty(0))
        printf("$> ");
}
