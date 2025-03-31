/*
** EPITECH PROJECT, 2025
** Amazed
** File description:
** room_utils
*/
#include "my.h"

neighbours_t *get_room(rooms_t *rooms, char *start)
{
    while (rooms) {
        if (my_strcmp(start, rooms->name) == 0)
            return rooms->neighbours;
        rooms = rooms->next;
    }
    return NULL;
}

bool is_marked(char *start, all_t *all)
{
    rooms_t *tmp = all->rooms;

    while (tmp) {
        if (my_strcmp(start, tmp->name) == 0)
            return tmp->marked;
        tmp = tmp->next;
    }
    return false;
}

void marks_node(char *start, rooms_t *rooms)
{
    rooms_t *tmp = rooms;

    while (tmp) {
        if (my_strcmp(start, tmp->name) == 0)
            tmp->marked = true;
        tmp = tmp->next;
    }
}

void reset_marks(rooms_t *rooms)
{
    rooms_t *tmp = rooms;

    while (tmp) {
        tmp->marked = false;
        tmp = tmp->next;
    }
}
