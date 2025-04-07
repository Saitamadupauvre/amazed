/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** my.h
*/

#ifndef MY_H
    #define MY_H

    #include <stdbool.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include "lib.h"
    #include "struct.h"

int amazed(int argc, char **argv);

// Display functions
bool display_all(all_t *all);

// Parse functions
bool fill_rooms(all_t *all, char **words);
bool fill_number_robot(all_t *all, char **words);
bool fill_tunnels(all_t *all, char **words, char *line);
bool parse(all_t *all);
bool is_everything_alright(all_t *all);

// Queue functions
queue_t *create_node(char *data);
void add_queue_at_the_end(queue_t *new_node, queue_t **head);
queue_t *delete_first_node(queue_t *queue, all_t *all);
bool is_end(char *room, char *end);

// Path functions
good_path_list_t *create_node_path(char *start, char *end);
void add_path_at_the_end(good_path_list_t *new_node, good_path_list_t **head);
void print_path(good_path_list_t *good_list);

// Room functions
neighbours_t *get_room(rooms_t *rooms, char *start);
bool is_marked(char *start, all_t *all);
void marks_node(char *start, rooms_t *rooms);
void reset_marks(rooms_t *rooms);

// Main algorithm
void shortest_path(all_t *all);

// Init functions
robot_t *init_robot(all_t *all, all_good_path_t *list);
all_t *init_all(int argc, char **argv);

// Lib functions
int my_strcmp(char const *first, char const *second);
char *my_strdup(char *str);
int my_strlen(char const *str);
char **my_str_to_word_array(char *str, char *delim);
char *my_strtok(char *str, char *delim);
char *my_strcat(char *dest, char *src);
int my_getnbr(char const *str);
bool is_n_digit(int n, char *str);
bool check_null(char **words, int n);
char *my_strdup_with_index(char *str, int start, int end);

// my_mini_printf functions
void my_putstr(char *str, int fd);
int my_put_nbr(int std, int nb);
void my_putchar(int std, char c);
int get_size_nbr(int nbr);
int mini_printf(const char *format, ...);

// Free functions
void free_double_array(char **array);
void free_all(all_t *all);
all_good_path_t *remove_list(all_good_path_t **head,
    all_good_path_t *to_delete);

//Move
bool make_moves(all_t *all);
bool check_list(all_t *all, all_good_path_t *list);
void move_all_bots(all_t *all);
all_good_path_t *get_all_list(all_t *all);

#endif
