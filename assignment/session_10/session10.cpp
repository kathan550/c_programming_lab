#include <stdio.h>
#include <string.h>

int find_book(char titles[8][30], const char query[]) {
    for (int i = 0; i < 8; i++) {
        if (strcmp(titles[i], query) == 0) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    char titles[8][30];
    char issued_to[8][30];

   
    strcpy(titles[0], "Ocean_Notes");
    strcpy(titles[1], "Glass_Compass");
    strcpy(titles[2], "Paper_Lanterns");
    strcpy(titles[3], "Silent_Harbor");
    strcpy(titles[4], "Copper_Chronicles");
    strcpy(titles[5], "Winter_Atlas");
    strcpy(titles[6], "Amber_Letters");
    strcpy(titles[7], "Clockwork_Tide");

    printf("=== Book Catalog ===\n");
    for (int i = 0; i < 8; i++) {
        printf("Shelf %d: %s (length: %zu)\n", i, titles[i], strlen(titles[i]));
        issued_to[i][0] = '\0'; /* Task 3: Start every shelf empty */
    }

    
    char query[30];
    printf("\nEnter a title to search: ");
    if (scanf("%29s", query) != 1) {
        return 1;
    }

    int shelf = find_book(titles, query);
    if (shelf != -1) {
        printf("Found on shelf %d\n", shelf);
    } else {
        printf("Not available\n");
    }

   
    if (shelf != -1) {
        if (strlen(issued_to[shelf]) == 0) {
            char member[30];
            printf("Enter member name to issue: ");
            if (scanf("%29s", member) != 1) {
                return 1;
            }
            strcpy(issued_to[shelf], member);
            printf("Issued to %s\n", issued_to[shelf]);
        } else {
            printf("Already issued to %s\n", issued_to[shelf]);
        }
    }

    
    char return_title[30];
    printf("\nEnter a title to return: ");
    if (scanf("%29s", return_title) != 1) {
        return 1;
    }

    int return_shelf = find_book(titles, return_title);
    if (return_shelf == -1) {
        printf("Not available\n");
    } else if (strlen(issued_to[return_shelf]) > 0) {
        strcpy(issued_to[return_shelf], "");
        printf("Returned %s\n", titles[return_shelf]);
    } else {
        printf("Already Available\n");
    }

    
    printf("\n=== Library Register ===\n");
    for (int i = 0; i < 8; i++) {
        if (strlen(issued_to[i]) == 0) {
            printf("Shelf %d: %s - Available\n", i, titles[i]);
        } else {
            printf("Shelf %d: %s - Issued to %s\n", i, titles[i], issued_to[i]);
        }
    }

    return 0;
}
