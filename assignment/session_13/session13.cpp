#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[50];
    char member[50];
    int day;
    int month;
    int year;
};

void save_register(struct Book books[], int count) {
    FILE *fp = fopen("library.txt", "w");
    if (fp == NULL) {
        printf("Error: could not open library.txt for writing.\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        const char *member_out = (books[i].member[0] == '\0') ? "-" : books[i].member;
        fprintf(fp, "%d %s %s %d %d %d\n",
                books[i].id,
                books[i].title,
                member_out,
                books[i].day,
                books[i].month,
                books[i].year);
    }

    fclose(fp);
}

void load_register(struct Book books[], int count) {
    FILE *fp = fopen("library.txt", "r");
    if (fp == NULL) {
        return;
    }

    int i = 0;
    while (i < count) {
        int items = fscanf(fp, "%d %49s %49s %d %d %d",
                           &books[i].id,
                           books[i].title,
                           books[i].member,
                           &books[i].day,
                           &books[i].month,
                           &books[i].year);
        if (items != 6) {
            break;
        }
        if (strcmp(books[i].member, "-") == 0) {
            books[i].member[0] = '\0';
        }
        i++;
    }

    fclose(fp);
}

void append_log(const char *action, int id, const char *date_str) {
    FILE *fp = fopen("library_log.txt", "a");
    if (fp == NULL) {
        printf("Error: could not open library_log.txt for appending.\n");
        return;
    }

    fprintf(fp, "%s %d %s\n", action, id, date_str);
    fclose(fp);
}

int find_book_index(struct Book books[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            return i;
        }
    }
    return -1;
}

void show_register(struct Book books[], int count) {
    printf("\nID  Title                Member               Date\n");
    printf("--------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        const char *member_show = (books[i].member[0] == '\0') ? "-" : books[i].member;
        printf("%-3d %-20s %-20s %02d/%02d/%04d\n",
               books[i].id,
               books[i].title,
               member_show,
               books[i].day,
               books[i].month,
               books[i].year);
    }
}

int main(void) {
    struct Book books[8] = {
        {101, "C_Programming", "", 0, 0, 0},
        {102, "Algorithms", "", 0, 0, 0},
        {103, "Operating_Systems", "", 0, 0, 0},
        {104, "Computer_Networks", "", 0, 0, 0},
        {105, "Database_Systems", "", 0, 0, 0},
        {106, "Digital_Logic", "", 0, 0, 0},
        {107, "Compilers", "", 0, 0, 0},
        {108, "Discrete_Math", "", 0, 0, 0}
    };

    load_register(books, 8);

    int choice;
    do {
        printf("\n1 Issue\n2 Return\n3 Show register\n4 Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        if (choice == 1) {
            int id;
            char member[50];
            char date_str[16];
            int d, m, y;

            printf("Book ID: ");
            scanf("%d", &id);
            int idx = find_book_index(books, 8, id);
            if (idx == -1) {
                printf("Book not found.\n");
                continue;
            }

            printf("Member name (single word): ");
            scanf("%49s", member);
            printf("Date (dd/mm/yyyy): ");
            scanf("%15s", date_str);

            if (sscanf(date_str, "%d/%d/%d", &d, &m, &y) != 3) {
                printf("Invalid date format.\n");
                continue;
            }

            strcpy(books[idx].member, member);
            books[idx].day = d;
            books[idx].month = m;
            books[idx].year = y;
            append_log("ISSUED", id, date_str);
            printf("Book issued.\n");
        } else if (choice == 2) {
            int id;
            char date_str[16];

            printf("Book ID: ");
            scanf("%d", &id);
            int idx = find_book_index(books, 8, id);
            if (idx == -1) {
                printf("Book not found.\n");
                continue;
            }

            printf("Date (dd/mm/yyyy): ");
            scanf("%15s", date_str);

            books[idx].member[0] = '\0';
            books[idx].day = 0;
            books[idx].month = 0;
            books[idx].year = 0;
            append_log("RETURNED", id, date_str);
            printf("Book returned.\n");
        } else if (choice == 3) {
            show_register(books, 8);
        } else if (choice == 4) {
            save_register(books, 8);
            printf("Saved to library.txt. Bye!\n");
        } else {
            printf("Invalid choice.\n");
        }
    } while (choice != 4);

    return 0;
}
