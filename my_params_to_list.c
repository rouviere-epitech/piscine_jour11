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

linked_list_t *create_node(char *str, linked_list_t *head)
{
    linked_list_t *node = malloc(sizeof(linked_list_t) * 1);
    linked_list_t *temp = head;

    node->data = str;
    node->next = NULL;
    if (head == NULL)
        return node;
    for (; head->next != NULL; head = head->next) {
    }
    head->next = node;
    return temp;
}

linked_list_t *my_params_to_list(int ac, char *const *av)
{
    linked_list_t *head = NULL;

    for (int i = ac - 1; i >= 0; i--) {
        head = create_node(av[i], head);
    }
    for (; head != NULL; head = head->next) {
        my_putstr(head->data);
        my_putchar(' ');
    }
    my_putchar('\n');
    return 0;
}
