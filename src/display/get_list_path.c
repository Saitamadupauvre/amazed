/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** get_list_path.c
*/

#include "my.h"

good_path_list_t *dup_good_path_list(good_path_list_t *current)
{
    good_path_list_t *news = malloc(sizeof(good_path_list_t));

    news->beginning = my_strdup(current->beginning);
    news->end = my_strdup(current->end);
    news->next = NULL;
    return news;
}

good_path_list_t *create_linked_path(good_path_list_t *current)
{
    good_path_list_t *result = dup_good_path_list(current);
    good_path_list_t *current_result = result;
    good_path_list_t *news = NULL;
    char *to_compare = current->end;

    for (; current != NULL; current = current->next) {
        if (my_strcmp(current->beginning, to_compare) == 0) {
            to_compare = current->end;
            current_result->next = dup_good_path_list(current);
            current_result = current_result->next;
        }
    }
    return result;
}

void add_list_at_the_end(all_t *all, good_path_list_t *current,
    all_good_path_t **result)
{
    all_good_path_t *list = (*result);

    if (list == NULL) {
        (*result) = malloc(sizeof(all_good_path_t));
        (*result)->list = create_linked_path(current);
        (*result)->next = NULL;
        return;
    }
    for (; list->next != NULL; list = list->next);
    list->next = malloc(sizeof(all_good_path_t));
    list->next->list = create_linked_path(current);
    list->next->next = NULL;
}

all_good_path_t *get_all_list(all_t *all)
{
    all_good_path_t *result = NULL;
    good_path_list_t *current = all->path_list;

    for (; current != NULL; current = current->next) {
        if (my_strcmp(current->beginning, all->start) == 0) {
            add_list_at_the_end(all, current, &result);
        }
    }
    return result;
}
