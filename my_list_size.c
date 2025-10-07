/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include "mylist.h"
#include <stdlib.h>
#include <stdio.h>
#include "my.h"

int my_list_size(linked_list_t const *begin)
{
    int res = 0;

    for (; begin != NULL; begin = begin->next) {
        res++;
    }
    return res;
}
