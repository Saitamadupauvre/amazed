/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** remove_list.c
*/

#include "my.h"

void free_list(all_good_path_t *to_delete)
{
    good_path_list_t *current = to_delete->list;
    good_path_list_t *save = NULL;

    for (; current != NULL;) {
        save = current->next;
        free(current->beginning);
        free(current->end);
        free(current);
        current = save;
    }
    free(to_delete);
}

all_good_path_t *remove_list(all_good_path_t **head,
    all_good_path_t *to_delete)
{
    all_good_path_t *current = (*head);
    all_good_path_t *save;

    if (current == to_delete) {
        (*head) = current->next;
        free_list(current);
        return (*head);
    }
    for (; current != NULL; current = current->next) {
        if (current->next == to_delete) {
            save = current->next->next;
            free_list(current->next);
            current->next = save;
            return current->next;
        }
    }
    return NULL;
}
