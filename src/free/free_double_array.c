/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** free_double_array.c
*/

#include "my.h"

void free_double_array(char **array)
{
    int i = 0;

    if (array == NULL)
        return;
    for (; array[i] != NULL; i++) {
        free(array[i]);
    }
    free(array);
    array = NULL;
}
