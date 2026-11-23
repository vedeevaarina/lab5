#ifndef DB_H
#define DB_H

typedef struct Tech {
    char name[50];      // название 
    char maker[50];     // производитель 
    int year;           // год принятия на вооружение
    int price;          // цена 
    struct Tech *next;  // следующий элемент списка
} Tech;

Tech* add_tech(Tech *head);
void print_all(Tech *head);
void edit_tech(Tech *head);
Tech* delete_tech(Tech *head);
void search_by_maker(Tech *head);
void search_by_price(Tech *head);
void free_list(Tech *head);

#endif
