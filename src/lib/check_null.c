/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** check_null.c
*/

#include "my.h"

bool check_null(char **words, int n)
{
    for (int i = 0; i < n; i++) {
        if (words[i] == NULL)
            return false;
    }
    if (words[n] == NULL)
        return true;
    return false;
}
