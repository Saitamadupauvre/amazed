/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-amazed-alban.lembrez
** File description:
** parse.c
*/

#include "my.h"

bool check_type_line(all_t *all, char **words, char *line)
{
    bool error = true;

    switch (all->state) {
        case NUMBER_ROBOT:
            return fill_number_robot(all, words);
        case START:
        case END:
        case ROOMS:
            error = fill_rooms(all, words);
            if (!error)
                all->show_tunnels = false;
            return error;
        default:
            return fill_tunnels(all, words, line);
    }
    return true;
}

void find_command(all_t *all, char *line)
{
    int i = 0;
    char start[] = "##start";
    char end[] = "##end";
    bool is_start = true;
    bool is_end = true;
    int j = 0;

    for (; line[i] == '\t' || line[i] == ' '; i++);
    for (; line[i + j] != '\0' && start[j] != '\0'; j++) {
        is_start = start[j] != line[i + j] ? false : is_start;
    }
    is_start = line[i + j] == '\0' ? false : is_start;
    for (j = 0; line[i + j] != '\0' && end[j] != '\0'; j++) {
        is_end = end[j] != line[i + j] ? false : is_end;
    }
    is_end = line[i + j] == '\0' ? false : is_end;
    if (is_start) {
        all->state = START;
    } else if (is_end)
        all->state = END;
}

void change_to_tunnels_state(all_t *all, char *str)
{
    int find_dash = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '-')
            find_dash += 1;
    }
    if (find_dash == 1)
        all->state = TUNNELS;
}

static int my_get_line(char **line)
{
    size_t nread;

    nread = getline(line, &nread, stdin);
    if (nread == (size_t)(-1))
        return -1;
    return 0;
}

bool parse(all_t *all)
{
    char *line = NULL;
    char **words;

    for (; my_get_line(&line) != -1;) {
        find_command(all, line);
        words = my_str_to_word_array(line, " \t\n");
        if (words[0] == NULL) {
            free_double_array(words);
            continue;
        }
        change_to_tunnels_state(all, line);
        if (!check_type_line(all, words, line)) {
            free_double_array(words);
            return false;
        }
        free_double_array(words);
    }
    free(line);
    return is_everything_alright(all);
}
