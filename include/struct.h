/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** struct.h
*/

#ifndef STRUCT_H
    #define STRUCT_H

typedef struct neighbours_s {
    char *name;
    struct neighbours_s *next;
} neighbours_t;

typedef struct good_path_list_s {
    //Data
    char *beginning;
    char *end;

    //Bool
    bool marked;
    bool is_call;

    //Next
    struct good_path_list_s *next;
} good_path_list_t;

typedef struct queue_s {
    //data
    char *name;

    //Next
    struct queue_s *next;
    struct queue_s *prev;
} queue_t;

typedef struct rooms_s {
    //Data
    char *name;
    int x;
    int y;

    //Bool
    bool marked;
    bool has_pass;
    bool is_occupy;

    //Next
    neighbours_t *neighbours;
    struct rooms_s *next;
} rooms_t;

typedef struct {
    good_path_list_t *list;
    bool is_finish;
} robot_t;

typedef struct all_good_path_s {
    good_path_list_t *list;
    struct all_good_path_s *next;
} all_good_path_t;

typedef struct all {
    //Parse
    int argc;
    char **argv;
    int *current_i;
    int state;

    //Data
    int nb_bots;
    rooms_t *rooms;
    char *start;
    char *end;
    bool is_end;
    neighbours_t *tunnels;
    bool error;
    bool show_tunnels;

    //shortest path
    good_path_list_t *path_list;
    queue_t *queue;
    robot_t *robots;
    int min_size;
    int nb_path;
} all_t;

typedef enum {
    NUMBER_ROBOT = 0,
    START,
    END,
    ROOMS,
    TUNNELS,
} stage_t;

#endif
