
/*
** EPITECH PROJECT, 2025
** Amazed
** File description:
** shortest_path
*/
#include "my.h"

static queue_t *create_node(char *data)
{
    queue_t *new_queue = malloc(sizeof(queue_t));

    new_queue->name = data;
    new_queue->next = NULL;
    return new_queue;
}

static good_path_list_t *create_node_path(char *start, char *end)
{
    good_path_list_t *new_queue = malloc(sizeof(good_path_list_t));
    int debug = 1;

    new_queue->beginning = start;
    new_queue->end = my_strdup(end);
    new_queue->next = NULL;
    return new_queue;
}

void add_queue_at_the_end(queue_t *new_node, queue_t **head)
{
    int debug = 1;
    queue_t *current = (*head);

    if (current == NULL) {
        (*head) = new_node;
        return;
    }
    for (; current->next != NULL; current = current->next);
    current->next = new_node;
}

void add_path_at_the_end(good_path_list_t *new_node, good_path_list_t **head)
{
    good_path_list_t *current = (*head);

    if (current == NULL) {
        (*head) = new_node;
        return;
    }
    for (; current->next != NULL; current = current->next);
    current->next = new_node;
}

neighbours_t *get_room(rooms_t *rooms, char *start)
{
    for (; rooms != NULL; ) {
        if (my_strcmp(start, rooms->name) == 0)
            return rooms->neighbours;
        rooms = rooms->next;
    }
    return NULL;
}

static bool is_marked(char *start, all_t *all)
{
    rooms_t *tmp = all->rooms;

    for (; tmp != NULL; ) {
        if (my_strcmp(start, tmp->name) == 0)
            return tmp->marked;
        tmp = tmp->next;
    }
}

static queue_t *init_path_list(good_path_list_t *good, queue_t *queue, char *start)
{
    queue = malloc(sizeof(queue));

    good = NULL;
    queue->name = start;
    queue->next = NULL;
    return queue;
}

void marks_node(char *start, rooms_t *rooms)
{
    rooms_t *tmp = rooms;

    for (; tmp != NULL; ) {
        if (my_strcmp(start, tmp->name) == 0) {
            tmp->marked = true;
        } 
        tmp = tmp->next;
    }
}

queue_t *delete_first_node(queue_t *queue, all_t *all)
{
    if (queue == NULL) {
        return NULL;
    }

    queue_t *new_queue = queue->next;

    free(queue->name);
    free(queue);

    return new_queue;
}

bool is_end(char *room, char *end)
{
    if (my_strcmp(room, end) == 0)
        return true;
    return false;
}

int shortest_path(all_t *all)
{
    rooms_t *rooms = all->rooms;
    neighbours_t *current_neighbours = NULL;
    good_path_list_t *good_list = all->path_list;
    good_path_list_t *new_path = NULL;
    queue_t *queue = all->queue;
    queue_t *new_node = NULL;
    bool end = false;
    char *start = NULL;
    int debug = 1;

    queue = init_path_list(good_list, queue, all->start);
    for (; queue != NULL && all->is_end == false; ) {
        start = my_strdup(queue->name);
        if (!is_marked(start, all)) {
            current_neighbours = get_room(rooms, start);
            marks_node(start, rooms);
            queue = delete_first_node(queue, all);
            for (; current_neighbours != NULL; ) {
                if (!is_marked(current_neighbours->name, all)) {
                    if (end == false) {
                        new_node = create_node(current_neighbours->name);
                        add_queue_at_the_end(new_node, &queue);
                    }
                    end = is_end(current_neighbours->name, all->end);
                    new_path = create_node_path(start, current_neighbours->name);
                    add_path_at_the_end(new_path, &good_list);
                }
                current_neighbours = current_neighbours->next;
            }
        }
        free(start);
    }
    for (; good_list != NULL; good_list = good_list->next) {
        printf("%s:%s\n", good_list->beginning, good_list->end);
    }
    all->path_list = good_list;
    return 0;
}
