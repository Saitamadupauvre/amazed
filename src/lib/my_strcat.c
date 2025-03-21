/*
** EPITECH PROJECT, 2025
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** my_strcat
*/
#include "my.h"

char *my_strcat(char *dest, char *src)
{
    int i = 0;
    int j = 0;
    char *new_str = malloc(sizeof(char) * (strlen(dest) + strlen(src) + 1));

    while (dest[i] != '\0') {
        new_str[i] = dest[i];
        i++;
    }
    while (src[j] != '\0') {
        new_str[i] = src[j];
        i++;
        j++;
    }
    new_str[i] = '\0';
    return new_str;
}
