/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** my.h
*/

#ifndef MY_H
    #define MY_H

    #include "lib.h"
    #include "struct.h"

int amazed(int argc, char **argv);

//Display
void display_all(all_t *all);

//Parse
bool fill_rooms(all_t *all, char **words);
bool fill_number_robot(all_t *all, char **words);
bool fill_tunnels(all_t *all, char **words);
bool parse(all_t *all);
bool is_everything_alright(all_t *all);
int shortest_path(all_t *all);

//Init
all_t *init_all(int argc, char **argv);

//Lib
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

//my_mini_printf
void my_putstr(char *str, int fd);
int my_put_nbr(int std, int nb);
void my_putchar(int std, char c);
int get_size_nbr(int nbr);
int mini_printf(const char *format, ...);

//Free
void free_double_array(char **array);
void free_all(all_t *all);

#endif
