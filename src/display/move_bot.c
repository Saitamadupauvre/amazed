/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** move_bot.c
*/

#include "my.h"

bool is_occupy(all_t *all, char *str)
{
    rooms_t *current = all->rooms;

    for (; current != NULL; current = current->next) {
        if (my_strcmp(current->name, str) == 0) {
            return current->is_occupy;
        }
    }
    return false;
}

void change_state(all_t *all, char *str, bool state)
{
    rooms_t *current = all->rooms;

    if (my_strcmp(all->end, str) == 0)
        return;
    for (; current != NULL; current = current->next) {
        if (my_strcmp(current->name, str) == 0) {
            current->is_occupy = state;
            return;
        }
    }
}

void try_move_bot(all_t *all, int i, bool *begin)
{
    if (is_occupy(all, all->robots[i].list->end))
        return;
    if (!(*begin))
        mini_printf(", ");
    *begin = false;
    change_state(all, all->robots[i].list->beginning, false);
    change_state(all, all->robots[i].list->end, true);
    mini_printf("P%d-%s", i + 1, all->robots[i].list->end);
    if (my_strcmp(all->end, all->robots[i].list->end) == 0) {
        all->robots[i].is_finish = true;
        return;
    }
    all->robots[i].list = all->robots[i].list->next;
}

void move_all_bots(all_t *all)
{
    int finished = all->nb_bots;
    bool begin = true;

    for (int i = 0; i < all->nb_bots; i++) {
        if (all->robots[i].is_finish) {
            finished--;
            continue;
        }
        try_move_bot(all, i, &begin);
    }
    if (finished > 0) {
        mini_printf("\n");
        move_all_bots(all);
    }
}
