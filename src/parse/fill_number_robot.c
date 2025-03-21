/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** fill_number_robot.c
*/

#include "my.h"

bool fill_number_robot(all_t *all, char **words)
{
    if (words[0] != NULL && words[1] == NULL) {
        if (!is_n_digit(0, words[0]))
            return false;
        all->nb_bots = my_getnbr(words[0]);
        all->state = ROOMS;
        return true;
    }
    return false;
}
