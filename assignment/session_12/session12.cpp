#include <stdio.h>
#include <string.h>

#define BOOK_COUNT 8

struct Date {
    int day;
    int month;
    int year;
};

struct Book {
    int id;
    char title[30];
    char member[30];
    struct Date issue_date;
};

void print_book(struct Book b) {
    const char *status = (strlen(b.member) == 0) ? "Available" : "Issued";

    if (strlen(b.member) == 0) {
        printf("%-5d %-22s %-10s %-12s %02d/%02d/%04d\n",
               b.id, b.title, status, "-",
               b.issue_date.day, b.issue_date.month, b.issue_date.year);
    } else {
        printf("%-5d %-22s %-10s %-12s %02d/%02d/%04d\n",
               b.id, b.title, status, b.member,
               b.issue_date.day, b.issue_date.month, b.issue_date.year);
    }
}

int find_book_index(struct Book books[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (books[i].id == id) {
            return i;
        }
    }
    return -1;
}

void issue_book(struct Book books[], int count, int id, const char *member_name,
                int day, int month, int year) {
    int idx = find_book_index(books, count, id);
    if (idx == -1) {
        printf("No such book\n");
        return;
    }

    strncpy(books[idx].member, member_name, sizeof(books[idx].member) - 1);
    books[idx].member[sizeof(books[idx].member) - 1] = '\0';

    books[idx].issue_date.day = day;
    books[idx].issue_date.month = month;
    books[idx].issue_date.year = year;

    printf("Issued: %d, %s, %02d/%02d/%04d\n",
           books[idx].id,
           books[idx].member,
           books[idx].issue_date.day,
           books[idx].issue_date.month,
           books[idx].issue_date.year);
}

void return_book(struct Book books[], int count, int id) {
    int idx = find_book_index(books, count, id);
    if (idx == -1) {
        printf("No such book\n");
        return;
    }

    strcpy(books[idx].member, "");
    books[idx].issue_date.day = 0;
    books[idx].issue_date.month = 0;
    books[idx].issue_date.year = 0;
}

void print_register(struct Book books[], int count) {
    printf("\n%-5s %-22s %-10s %-12s %-10s\n",
           "ID", "Title", "Status", "Member", "Issue Date");
    printf("---------------------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        print_book(books[i]);
    }
    printf("\n");
}

int main(void) {
    
    struct Book sample = {
        100,
        "C_Fundamentals",
        "kathan_Shah",
        {12, 10, 2026}
    };

    printf("ID: %d\n", sample.id);
    printf("Title: %s\n", sample.title);
    printf("Member: %s\n", sample.member);
    printf("Issued: %02d/%02d/%04d\n",
           sample.issue_date.day,
           sample.issue_date.month,
           sample.issue_date.year);

      struct Book register_books[BOOK_COUNT] = {
        {101, "Ocean_Notes", "", {0, 0, 0}},
        {102, "Pointers_Made_Plain", "", {0, 0, 0}},
        {103, "Algorithms_Sketchbook", "", {0, 0, 0}},
        {104, "Systems_Primer", "", {0, 0, 0}},
        {105, "Logic_Gates_Daily", "", {0, 0, 0}},
        {106, "Compilers_Walkthrough", "", {0, 0, 0}},
        {107, "Networks_At_Glance", "", {0, 0, 0}},
        {108, "Memory_Layout_Lab", "", {0, 0, 0}}
    };

    printf("\n--- Initial Register ---\n");
    print_register(register_books, BOOK_COUNT);

  
    int input_id, d, m, y;
    char input_member[30];

    printf("Enter book id, member name, and issue date (dd mm yyyy): ");
    if (scanf("%d %29s %d %d %d", &input_id, input_member, &d, &m, &y) == 5) {
        issue_book(register_books, BOOK_COUNT, input_id, input_member, d, m, y);
    }

 
    printf("\n--- Batch Issue & Return Demo ---\n");
    issue_book(register_books, BOOK_COUNT, 101, "Priya_Patel", 5, 11, 2026);
    issue_book(register_books, BOOK_COUNT, 104, "Rohan_Mehta", 18, 11, 2026);

    return_book(register_books, BOOK_COUNT, 101);

    printf("\n--- Updated Register ---\n");
    print_register(register_books, BOOK_COUNT);

    return 0;
}
