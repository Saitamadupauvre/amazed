/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** amazed.c
*/

#include "my.h"

int amazed(int argc, char **argv)
{
    all_t *all = init_all(argc, argv);
    int error = 0;

    all->error = parse(all);
    if (!all->error) {
        display_all(all);
        free_all(all);
        return 84;
    }
    shortest_path(all);
    if (!display_all(all)) {
        return 84;
    }
    return error;
}
