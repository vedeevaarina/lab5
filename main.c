#include <stdio.h>
#include "db.h"
#include "storage.h"

#define FILE_NAME "military.txt"

int main() {
    Tech *head = load_from_file(FILE_NAME);
    int choice;

    do {
        printf("\n=== база данных военной техники ===\n");
        printf("1. вывести всю технику\n");
        printf("2. добавить технику\n");
        printf("3. редактировать технику\n");
        printf("4. удалить технику\n");
        printf("5. поиск по производителю\n");
        printf("6. поиск по цене\n");
        printf("7. сохранить в файл\n");
        printf("8. выход\n");
        printf("выберите пункт: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                print_all(head);
                break;
            case 2:
                head = add_tech(head);
                break;
            case 3:
                edit_tech(head);
                break;
            case 4:
                head = delete_tech(head);
                break;
            case 5:
                search_by_maker(head);
                break;
            case 6:
                search_by_price(head);
                break;
            case 7:
                save_to_file(head, FILE_NAME);
                break;
            case 8:
                save_to_file(head, FILE_NAME);
                free_list(head);
                printf("выход.\n");
                break;
            default:
                printf("неверный пункт меню.\n");
        }
    } while (choice != 8);

    return 0;
}
