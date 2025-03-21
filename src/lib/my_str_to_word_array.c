/*
** EPITECH PROJECT, 2025
** B-CPE-200-MPL-2-1-robotfactory-teddy.bertrand
** File description:
** str_to_word_array
*/
#include "my.h"

static int is_it_quote(char c, bool in_quotes)
{
    if (c == '"') {
        in_quotes = !in_quotes;
    }
    return in_quotes;
}

static int is_it_comment(char c, bool comment)
{
    if (c == '#') {
        comment = true;
    }
    return comment;
}

int count_words(char *str, char *delim)
{
    int count = 0;
    char *temp = my_strdup(str);
    char *token = my_strtok(temp, delim);
    bool in_quotes = false;
    bool comment = false;

    while (token != NULL) {
        for (int i = 0; token[i] != '\0'; i++) {
            in_quotes = is_it_quote(token[i], in_quotes);
            comment = is_it_comment(token[i], comment);
        }
        if (in_quotes == false && comment == false) {
            count++;
        }
        token = my_strtok(NULL, delim);
    }
    free(temp);
    return count + comment;
}

static void is_quote(char **array, int i)
{
    char *quoted_part;
    int len = my_strlen(array[i]);

    if (array[i][0] == '"') {
        if (array[i][len - 1] == '"') {
            array[i] = my_strdup(array[i]);
            my_strtok(NULL, " ");
            return;
        }
        quoted_part = my_strtok(NULL, "\"");
        array[i] = my_strcat(array[i], quoted_part);
        array[i] = my_strcat(array[i], "\"");
        my_strtok(NULL, " ");
    }
}

static int is_commentary(char **array, int i)
{
    if (array[i][0] == '#') {
        return (0);
    }
    return (1);
}

char **my_str_to_word_array(char *str, char *delim)
{
    int words = count_words(str, delim);
    char **array = malloc((words + 1) * sizeof(char *));
    char *temp = my_strdup(str);
    char *token = my_strtok(temp, delim);
    int i = 0;

    for (; token != NULL; i++) {
        array[i] = my_strdup(token);
        is_quote(array, i);
        if (is_commentary(array, i) == 0)
        break;
        token = my_strtok(NULL, delim);
    }
    array[i] = NULL;
    free(temp);
    return array;
}
