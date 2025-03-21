/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** amazed.c
*/

#include "my.h"

void print_rooms(all_t *all)
{
    rooms_t *current = all->rooms;
    neighbours_t *tunnels;

    for (; current != NULL; current = current->next) {
        printf("%s %d %d\n", current->name, current->x, current->y);
        if (current->neighbours == NULL)
            continue;
        tunnels = current->neighbours;
        for (; tunnels != NULL; tunnels = tunnels->next)
            printf("neighbours: %s\n", tunnels->name);
    }
}

int amazed(int argc, char **argv)
{
    all_t *all = init_all(argc, argv);
    int error = 0;

    if (!parse(all)) {
        free_all(all);
        return 84;
    }
    printf("nb bot: %d\n", all->nb_bots);
    printf("start: %s\n", all->start);
    printf("end: %s\n", all->end);
    print_rooms(all);
    free_all(all);
    return error;
}
