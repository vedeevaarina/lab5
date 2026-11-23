#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "storage.h"

void save_to_file(Tech *head, const char *filename) {
    FILE *f = fopen(filename, "w");
    if (f == NULL) {
        printf("ошибка открытия файла для записи.\n");
        return;
    }

    Tech *cur = head;
    while (cur != NULL) {
        fprintf(f, "%s %s %d %d\n", cur->name, cur->maker, cur->year, cur->price);
        cur = cur->next;
    }

    fclose(f);
    printf("сохранено в %s\n", filename);
}

Tech* load_from_file(const char *filename) {
    FILE *f = fopen(filename, "r");
    if (f == NULL) {
        return NULL;
    }

    Tech *head = NULL;
    char name[50], maker[50];
    int year, price;

    while (fscanf(f, "%s %s %d %d", name, maker, &year, &price) == 4) {
        Tech *item = (Tech*)malloc(sizeof(Tech));
        strcpy(item->name, name);
        strcpy(item->maker, maker);
        item->year = year;
        item->price = price;
        item->next = head;
        head = item;
    }

    fclose(f);
    return head;
}
