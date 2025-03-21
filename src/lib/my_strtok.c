/*
** EPITECH PROJECT, 2025
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** my_strtok
*/

#include <stdlib.h>
#include "my.h"

int my_char_is_delim(char c, char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (c == str[i])
            return (1);
    }
    return (0);
}

char *which_state(char *save, char *str)
{
    if (str != NULL) {
        save = str;
        return (save);
    }
    if (save == NULL)
        return (NULL);
    return (save);
}

char *my_strtok(char *str, char *delim)
{
    static char *save = NULL;
    char *token = NULL;
    int i = 0;
    int j = 0;

    save = which_state(save, str);
    while (save[i] != '\0' && my_char_is_delim(save[i], delim) == 1)
        i++;
    if (save[i] == '\0')
        return (NULL);
    token = malloc(sizeof(char) * (my_strlen(save) + 1));
    for (; save[i] != '\0' && my_char_is_delim(save[i], delim) == 0; j++) {
        token[j] = save[i];
        i++;
    }
    token[j] = '\0';
    save = save + i;
    return (token);
}
