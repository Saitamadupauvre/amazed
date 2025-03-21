/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** display.c
*/

#include "my.h"

void display_rooms(all_t *all, rooms_t *current) {
    if (current == NULL)
        return;
    display_rooms(all, current->next);
    if (my_strcmp(current->name, all->start) == 0)
        mini_printf("##start\n");
    if (my_strcmp(current->name, all->end) == 0)
        mini_printf("##end\n");
    mini_printf("%s %d %d\n", current->name, current->x, current->y);
}

void display_tunnels(all_t *all, neighbours_t *tunnels)
{
    if (tunnels == NULL)
        return;
    display_tunnels(all, tunnels->next);
    mini_printf("%s\n", tunnels->name);
}

void display_all(all_t *all)
{
    mini_printf("#number_of_robots\n%d\n", all->nb_bots);
    mini_printf("#rooms\n");
    display_rooms(all, all->rooms);
    mini_printf("#tunnels\n");
    display_tunnels(all, all->tunnels);
    mini_printf("#moves\n");
}
