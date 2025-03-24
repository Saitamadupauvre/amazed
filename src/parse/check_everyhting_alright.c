/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** check_everyhting_alright.c
*/

#include "my.h"

bool is_room_unique(all_t *all, rooms_t *to_check)
{
    rooms_t *current = all->rooms;

    for (; current != NULL; current = current->next) {
        if (current == to_check)
            continue;
        if (my_strcmp(to_check->name, current->name) == 0)
            return false;
        if (current->x == to_check->x && current->y == to_check->y)
            return false;
    }
    return true;
}

bool is_everything_alright(all_t *all)
{
    rooms_t *current = all->rooms;

    if (all->start == NULL || all->end == NULL || all->nb_bots <= 0 ||
        all->tunnels == NULL)
            return false;
    for (; current != NULL; current = current->next) {
        if (!is_room_unique(all, current))
            return false;
    }
    return true;
}
