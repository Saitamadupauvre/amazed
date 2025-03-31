/*
** EPITECH PROJECT, 2025
** Amazed
** File description:
** queue_utils
*/
#include "my.h"

queue_t *create_node(char *data)
{
    queue_t *new_queue = malloc(sizeof(queue_t));

    if (!new_queue)
        return NULL;
    new_queue->name = my_strdup(data);
    if (!new_queue->name) {
        free(new_queue);
        return NULL;
    }
    new_queue->next = NULL;
    return new_queue;
}

void add_queue_at_the_end(queue_t *new_node, queue_t **head)
{
    queue_t *current = *head;

    if (!current) {
        *head = new_node;
        return;
    }
    while (current->next)
        current = current->next;
    current->next = new_node;
}

queue_t *delete_first_node(queue_t *queue, all_t *all)
{
    queue_t *new_queue;

    if (!queue)
        return NULL;
    new_queue = queue->next;
    free(queue->name);
    free(queue);
    return new_queue;
}

bool is_end(char *room, char *end)
{
    return (my_strcmp(room, end) == 0);
}
