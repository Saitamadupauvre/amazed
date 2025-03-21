/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** free_all.c
*/

#include "my.h"

void free_neighbours(rooms_t *current)
{
    neighbours_t *save_tunnels;
    neighbours_t *tunnels = current->neighbours;

    for (; tunnels != NULL;) {
        free(tunnels->name);
        save_tunnels = tunnels->next;
        free(tunnels);
        tunnels = save_tunnels;
    }
}

void free_tunnels(all_t *all)
{
    neighbours_t *current = all->tunnels;
    neighbours_t *save;

    for (; current != NULL;) {
        free(current->name);
        save = current->next;
        free(current);
        current = save;
    }
}

void free_all(all_t *all)
{
    rooms_t *current = all->rooms;
    rooms_t *save;

    if (all->start != NULL)
        free(all->start);
    if (all->end != NULL)
        free(all->end);
    for (; current != NULL;) {
        free(current->name);
        free_neighbours(current);
        save = current->next;
        free(current);
        current = save;
    }
    free_tunnels(all);
    free(all);
}
