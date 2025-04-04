/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** fill_tunnels.c
*/

#include "my.h"

bool has_dash(char *str)
{
    int find_dash = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '-')
            find_dash += 1;
    }
    if (find_dash != 1)
        return false;
    return true;
}

bool add_neighbours(all_t *all, rooms_t *to_add, char *name)
{
    rooms_t *current = all->rooms;
    neighbours_t *news;

    for (; current != NULL; current = current->next) {
        if (my_strcmp(current->name, name) == 0) {
            news = malloc(sizeof(neighbours_t));
            news->name = my_strdup(name);
            news->next = to_add->neighbours;
            to_add->neighbours = news;
            return true;
        }
    }
    return false;
}

bool create_neighbours(all_t *all, char **names)
{
    rooms_t *current = all->rooms;

    if (my_strcmp(names[0], names[1]) == 0)
        return false;
    for (; current != NULL; current = current->next) {
        if (my_strcmp(current->name, names[0]) == 0) {
            return add_neighbours(all, current, names[1]);
        }
    }
    return false;
}

static void add_tunnels_name(all_t *all, char *str)
{
    neighbours_t *news = malloc(sizeof(neighbours_t));

    news->name = my_strdup(str);
    news->next = all->tunnels;
    all->tunnels = news;
}

bool fill_tunnels(all_t *all, char **words)
{
    int i = 0;
    char *names[2];
    bool result = true;

    if (words[1] != NULL || !has_dash(words[0]) ||
        all->start == NULL || all->end == NULL)
        return false;
    for (; words[0][i] != '-' && words[0][i] != '\0'; i++);
    names[0] = my_strdup_with_index(words[0], 0, i - 1);
    names[1] = my_strdup_with_index(words[0], i + 1, my_strlen(words[0]));
    result = create_neighbours(all, names);
    if (result)
        add_tunnels_name(all, words[0]);
    free(names[0]);
    free(names[1]);
    return result;
}
