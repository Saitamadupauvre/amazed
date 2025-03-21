/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** my_strdup_with_index.c
*/

#include "my.h"

char *my_strdup_with_index(char *str, int start, int end)
{
    int size = end - start + 1;
    char *result = malloc(sizeof(char) * (size + 1));

    for (int i = 0; i < size; i++) {
        result[i] = str[start + i];
    }
    result[size] = '\0';
    return result;
}
