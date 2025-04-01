/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** check_list.c
*/

#include "my.h"

bool is_mark(all_t *all, char *str, bool mark)
{
    rooms_t *current = all->rooms;
    bool result = false;

    if (my_strcmp(all->start, str) == 0 || my_strcmp(all->end, str) == 0)
        return false;
    for (; current != NULL; current = current->next) {
        if (my_strcmp(current->name, str) == 0) {
            result = current->has_pass;
            current->has_pass = mark ? true : current->has_pass;
            return result;
        }
    }
    return result;
}

bool check_list(all_t *all, all_good_path_t *list)
{
    good_path_list_t *current = list->list;
    good_path_list_t *before = NULL;
    int size = 0;

    for (; current != NULL; current = current->next) {
        before = current;
        size++;
        if (is_mark(all, current->end, false) || size > all->min_size) {
            return false;
        }
        is_mark(all, current->end, true);
    }
    if (my_strcmp(all->end, before->end) != 0)
        return false;
    return true;
}
