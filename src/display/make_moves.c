/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** make_moves.c
*/

#include "my.h"

void polish(all_t *all, all_good_path_t **list)
{
    all_good_path_t *current = (*list);

    for (; current != NULL;) {
        if (!check_list(all, current)) {
            current = remove_list(list, current);
            continue;
        }
        current = current->next;
    }
}

int get_min_size(all_good_path_t *list)
{
    good_path_list_t *current = NULL;
    int result = -1;
    int current_int = 0;

    for (; list != NULL; list = list->next) {
        current = list->list;
        current_int = 0;
        for (; current != NULL; current = current->next)
            current_int++;
        if (result == -1 || current_int < result)
            result = current_int;
    }
    return result;
}

void print_path(good_path_list_t *current)
{
    for (; current != NULL; current = current->next) {
        printf("%s-%s\n", current->beginning, current->end);
    }
}

int get_nb_path(all_good_path_t *list)
{
    int result = 0;

    for (; list != NULL; list = list->next)
        result++;
    return result;
}

bool make_moves(all_t *all)
{
    all_good_path_t *list = get_all_list(all);

    all->min_size = get_min_size(list);
    polish(all, &list);
    if (list == NULL)
        return false;
    mini_printf("#moves\n");
    all->nb_path = get_nb_path(list);
    all->robots = init_robot(all, list);
    move_all_bots(all);
    return true;
}
