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
    if (!new_queue)
        return NULL;

    new_queue->name = my_strdup(data);  // Use my_strdup to avoid memory issues
    if (!new_queue->name) {
        free(new_queue);
        return NULL;
    }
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

static void reset_marks(rooms_t *rooms)
{
    rooms_t *tmp = rooms;
    while (tmp) {
        tmp->marked = false;
        tmp = tmp->next;
    }
}

int shortest_path(all_t *all)
{
    if (!all || !all->rooms || !all->start || !all->end)
        return -1;

    reset_marks(all->rooms);  // Reset all marks before starting
    
    queue_t *queue = create_node(all->start);
    if (!queue)
        return -1;

    good_path_list_t *good_list = NULL;
    char *current = NULL;
    
    while (queue) {
        current = queue->name;
        
        // If we found the end, break
        if (my_strcmp(current, all->end) == 0) {
            all->is_end = true;
            break;
        }

        if (!is_marked(current, all)) {
            marks_node(current, all->rooms);
            neighbours_t *neighbors = get_room(all->rooms, current);

            // Process all neighbors
            while (neighbors) {
                if (!is_marked(neighbors->name, all)) {
                    // Add neighbor to queue
                    queue_t *new_node = create_node(neighbors->name);
                    if (new_node)
                        add_queue_at_the_end(new_node, &queue);

                    // Record the path
                    good_path_list_t *new_path = create_node_path(current, neighbors->name);
                    if (new_path)
                        add_path_at_the_end(new_path, &good_list);
                }
                neighbors = neighbors->next;
            }
        }

        // Remove the processed node from queue
        queue_t *temp = queue;
        queue = queue->next;
        temp->name = NULL;  // Don't free the name as it's used in paths
        free(temp);
    }

    // Print the path
    good_path_list_t *current_path = good_list;
    printf("\nPath found:\n");
    while (current_path != NULL) {
        printf("%s -> %s\n", current_path->beginning, current_path->end);
        current_path = current_path->next;
    }

    all->path_list = good_list;
    return (all->is_end) ? 0 : -1;
}
