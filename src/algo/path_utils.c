/*
** EPITECH PROJECT, 2025
** Amazed
** File description:
** path_utils
*/
#include "my.h"

good_path_list_t *create_node_path(char *start, char *end)
{
    good_path_list_t *new_queue = malloc(sizeof(good_path_list_t));

    if (!new_queue)
        return NULL;
    new_queue->beginning = my_strdup(start);
    if (!new_queue->beginning) {
        free(new_queue);
        return NULL;
    }
    new_queue->end = my_strdup(end);
    if (!new_queue->end) {
        free(new_queue->beginning);
        free(new_queue);
        return NULL;
    }
    new_queue->next = NULL;
    return new_queue;
}

void add_path_at_the_end(good_path_list_t *new_node, good_path_list_t **head)
{
    good_path_list_t *current = *head;

    if (!current) {
        *head = new_node;
        return;
    }
    while (current->next)
        current = current->next;
    current->next = new_node;
}
