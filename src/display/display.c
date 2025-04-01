/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** display.c
*/

#include "my.h"

void display_rooms(all_t *all, rooms_t *current)
{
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

bool display_all(all_t *all)
{
    if (all->nb_bots != 0)
        mini_printf("#number_of_robots\n%d\n", all->nb_bots);
    if (all->rooms != NULL)
        mini_printf("#rooms\n");
    display_rooms(all, all->rooms);
    if (all->tunnels != NULL)
        mini_printf("#tunnels\n");
    display_tunnels(all, all->tunnels);
    if (all->path_list != NULL)
        mini_printf("#moves\n");
    if (!make_moves(all))
        return false;
    return true;
}
