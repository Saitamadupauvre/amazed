/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** init_all.c
*/

#include "my.h"

all_t *init_all(int argc, char **argv)
{
    all_t *result = malloc(sizeof(all_t));

    result->argv = argv;
    result->argc = argc;
    result->state = NUMBER_ROBOT;
    result->nb_bots = -1;
    result->rooms = NULL;
    result->tunnels = NULL;
    result->start = NULL;
    result->end = NULL;
    result->queue = NULL;
    result->path_list = NULL;
    result->robots = NULL;
    result->show_tunnels = true;
    return result;
}
