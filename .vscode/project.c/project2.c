#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define FILE_NAME "contacts.txt"

typedef struct {
    char name[50];
    char phone[15];
    char email[50];
} Contact;


void addContact();
void viewContacts();
void searchContact();
void deleteContact();
void menu();

int main() {
    menu();
    return 0;
}

void menu() {
    int choice;

    do {
        printf("\n====== Contact Management System ======\n");
        printf("1. Add Contact\n");
        printf("2. View Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Delete Contact\n");
        printf("5. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1: addContact(); break;
            case 2: viewContacts(); break;
            case 3: searchContact(); break;
            case 4: deleteContact(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice. Try again.\n");
        }

    } while (choice != 5);
}

void addContact() {
    FILE *fp = fopen(FILE_NAME, "a");
    Contact c;

    printf("Enter name: ");
    fgets(c.name, sizeof(c.name), stdin);
    c.name[strcspn(c.name, "\n")] = 0;

    printf("Enter phone: ");
    fgets(c.phone, sizeof(c.phone), stdin);
    c.phone[strcspn(c.phone, "\n")] = 0;

    printf("Enter email: ");
    fgets(c.email, sizeof(c.email), stdin);
    c.email[strcspn(c.email, "\n")] = 0;

    fwrite(&c, sizeof(Contact), 1, fp);
    fclose(fp);

    printf("Contact added successfully!\n");
}

void viewContacts() {
    FILE *fp = fopen(FILE_NAME, "r");
    Contact c;
    int count = 0;

    if (fp == NULL) {
        printf("No contacts found.\n");
        return;
    }

    printf("\n--- Contact List ---\n");
    while (fread(&c, sizeof(Contact), 1, fp)) {
        printf("\nName : %s\nPhone: %s\nEmail: %s\n", c.name, c.phone, c.email);
        count++;
    }

    if (count == 0)
        printf("No contacts to display.\n");

    fclose(fp);
}

void searchContact() {
    FILE *fp = fopen(FILE_NAME, "r");
    Contact c;
    char name[50];
    int found = 0;

    if (fp == NULL) {
        printf("No contacts found.\n");
        return;
    }

    printf("Enter name to search: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    while (fread(&c, sizeof(Contact), 1, fp)) {
        if (strcasecmp(c.name, name) == 0) {
            printf("\nContact found:\n");
            printf("Name : %s\nPhone: %s\nEmail: %s\n", c.name, c.phone, c.email);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Contact not found.\n");

    fclose(fp);
}

void deleteContact() {
    FILE *fp = fopen(FILE_NAME, "r");
    FILE *temp = fopen("temp.txt", "w");
    Contact c;
    char name[50];
    int deleted = 0;

    if (fp == NULL) {
        printf("No contacts found.\n");
        return;
    }

    printf("Enter name to delete: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    while (fread(&c, sizeof(Contact), 1, fp)) {
        if (strcasecmp(c.name, name) != 0) {
            fwrite(&c, sizeof(Contact), 1, temp);
        } else {
            deleted = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("temp.txt", FILE_NAME);

    if (deleted)
        printf("Contact deleted successfully.\n");
    else
        printf("Contact not found.\n");
}
