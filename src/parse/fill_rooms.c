/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** fill_rooms.c
*/

#include "my.h"

void check_start_end(all_t *all, char **words)
{
    if (all->state == START) {
        all->state = ROOMS;
        all->start = my_strdup(words[0]);
    }
    if (all->state == END) {
        all->state = ROOMS;
        all->end = my_strdup(words[0]);
    }
}

void add_room_at_the_start(all_t *all, char **words)
{
    rooms_t *news = malloc(sizeof(rooms_t));

    check_start_end(all, words);
    news->neighbours = NULL;
    news->name = my_strdup(words[0]);
    news->x = my_getnbr(words[1]);
    news->y = my_getnbr(words[2]);
    news->marked = false;
    news->has_pass = false;
    news->is_occupy = false;
    news->next = all->rooms;
    all->rooms = news;
}

bool fill_rooms(all_t *all, char **words)
{
    if ((all->state == END && all->start == NULL) ||
        (all->state == END && all->end != NULL) ||
        (all->state == START && all->start != NULL))
            return false;
    if (!check_null(words, 3))
        return false;
    if (!is_n_digit(0, words[1]) || !is_n_digit(0, words[2]))
        return false;
    add_room_at_the_start(all, words);
    return true;
}
