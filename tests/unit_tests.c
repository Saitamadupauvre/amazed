/*
** EPITECH PROJECT, 2025
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** unit_tests
*/
#include <my.h>
#include <criterion/criterion.h>
#include <criterion/redirect.h>

void redirect_all_std() 
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}
