/*
** EPITECH PROJECT, 2025
** Amazed
** File description:
** shortest_path
*/
#include "my.h"

static void process_neighbors(char *current, all_t *all, queue_t **queue,
    good_path_list_t **good_list)
{
    neighbours_t *neighbors = get_room(all->rooms, current);
    queue_t *new_node;
    good_path_list_t *new_path;

    while (neighbors) {
        if (!is_marked(neighbors->name, all)) {
            new_node = create_node(neighbors->name);
            add_queue_at_the_end(new_node, queue);
            new_path = create_node_path(current, neighbors->name);
            add_path_at_the_end(new_path, good_list);
        }
        neighbors = neighbors->next;
    }
}

void print_path(good_path_list_t *good_list)
{
    good_path_list_t *current_path = good_list;

    printf("\nPath found:\n");
    while (current_path) {
        printf("%s -> %s\n", current_path->beginning, current_path->end);
        current_path = current_path->next;
    }
}

void shortest_path(all_t *all)
{
    queue_t *queue = NULL;
    good_path_list_t *good_list = NULL;
    char *current = NULL;

    reset_marks(all->rooms);
    queue = create_node(all->start);
    while (queue) {
        current = queue->name;
        if (my_strcmp(current, all->end) == 0) {
            all->is_end = true;
            break;
        }
        if (!is_marked(current, all)) {
            marks_node(current, all->rooms);
            process_neighbors(current, all, &queue, &good_list);
        }
        queue = delete_first_node(queue, all);
    }
    print_path(good_list);
    all->path_list = good_list;
}
