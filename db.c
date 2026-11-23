#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "db.h"

void print_all(Tech *head) {
    if (head == NULL) {
        printf("список техники пуст.\n");
        return;
    }

    Tech *cur = head;
    int i = 1;
    while (cur != NULL) {
        printf("%d. название: %s | производитель: %s | год: %d | цена: %d\n",
               i, cur->name, cur->maker, cur->year, cur->price);
        cur = cur->next;
        i++;
    }
}

Tech* add_tech(Tech *head) {
    Tech *item = (Tech*)malloc(sizeof(Tech));

    printf("название (без пробелов): ");
    scanf("%s", item->name);

    printf("производитель (без пробелов): ");
    scanf("%s", item->maker);

    printf("год: ");
    scanf("%d", &item->year);

    printf("цена: ");
    scanf("%d", &item->price);

    item->next = head;
    printf("добавлено\n");
    return item;
}

void edit_tech(Tech *head) {
    if (head == NULL) {
        printf("список пуст.\n");
        return;
    }

    char target[50];
    printf("введите название техники для редактирования: ");
    scanf("%s", target);

    Tech *cur = head;
    while (cur != NULL) {
        if (strcmp(cur->name, target) == 0) {
            printf("новое название: ");
            scanf("%s", cur->name);
            printf("новый производитель: ");
            scanf("%s", cur->maker);
            printf("новый год: ");
            scanf("%d", &cur->year);
            printf("новая цена: ");
            scanf("%d", &cur->price);
            printf("обновлено!\n");
            return;
        }
        cur = cur->next;
    }

    printf("техника не найдена.\n");
}

Tech* delete_tech(Tech *head) {
    if (head == NULL) {
        printf("список пуст.\n");
        return NULL;
    }

    char target[50];
    printf("введите название техники для удаления: ");
    scanf("%s", target);

    Tech *cur = head;
    Tech *prev = NULL;

    while (cur != NULL) {
        if (strcmp(cur->name, target) == 0) {
            if (prev == NULL) {
                head = cur->next;
            } else {
                prev->next = cur->next;
            }
            free(cur);
            printf("удалено!\n");
            return head;
        }
        prev = cur;
        cur = cur->next;
    }

    printf("техника не найдена.\n");
    return head;
}

void search_by_maker(Tech *head) {
    char maker[50];
    int found = 0;

    printf("введите производителя для поиска: ");
    scanf("%s", maker);

    Tech *cur = head;
    while (cur != NULL) {
        if (strcmp(cur->maker, maker) == 0) {
            printf("найдено: %s | производитель: %s | год: %d | цена: %d\n",
                   cur->name, cur->maker, cur->year, cur->price);
            found = 1;
        }
        cur = cur->next;
    }

    if (!found) {
        printf("ничего не найдено.\n");
    }
}

void search_by_price(Tech *head) {
    int max_price;
    int found = 0;

    printf("показать технику с ценой не выше: ");
    scanf("%d", &max_price);

    Tech *cur = head;
    while (cur != NULL) {
        if (cur->price <= max_price) {
            printf("найдено: %s | производитель: %s | год: %d | цена: %d\n",
                   cur->name, cur->maker, cur->year, cur->price);
            found = 1;
        }
        cur = cur->next;
    }

    if (!found) {
        printf("ничего не найдено.\n");
    }
}

void free_list(Tech *head) {
    Tech *cur = head;
    while (cur != NULL) {
        Tech *next = cur->next;
        free(cur);
        cur = next;
    }
}
