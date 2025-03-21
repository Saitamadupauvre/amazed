/*
** EPITECH PROJECT, 2024
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** is_n_digit.c
*/

#include "my.h"

bool is_n_digit(int n, char *str)
{
    for (; str[n] != '\0'; n++) {
        if (str[n] != '-' && str[n] != '+')
            break;
    }
    for (int i = n; str[i] != '\0'; i++) {
        if (str[i] > '9' || str[i] < '0') {
            return false;
        }
    }
    return true;
}
