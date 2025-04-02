/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** init_robot.c
*/

#include "my.h"

robot_t *init_robot(all_t *all, all_good_path_t *list)
{
    robot_t *result = malloc(sizeof(robot_t) * all->nb_bots);
    all_good_path_t *path;

    for (int i = 0; i < all->nb_bots; i++) {
        path = list;
        for (int j = 0; j < i % all->nb_path; j++){
            path = path->next;
        }
        result[i].is_finish = false;
        result[i].list = path->list;
    }
    return result;
}
