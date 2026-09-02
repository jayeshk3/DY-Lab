#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct member
{
    int id;
    int age;
    char name[50];
    char phone[20];
    struct member *next;
};
typedef struct member member;
member *head = NULL;

// to create a new member
member *createMember()
{
    member *newMember;
    newMember = (struct member*)malloc(sizeof(struct member));

    if (newMember == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    printf("Enter Member ID: ");
    scanf("%d", &newMember->id);

    printf("Enter Name: ");
    scanf(" %[^\n]", newMember->name);

    printf("Enter Age: ");
    scanf("%d", &newMember->age);

    printf("Enter Phone Number: ");
    scanf(" %s", newMember->phone);

    newMember->next = NULL;

    return newMember;
}

// to add a new member
void addMember()
{
    member *newMember = createMember();

    if (head == NULL) {
        head = newMember;
    } else {
        member *temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newMember;
    }

    printf("\nMember added successfully!\n");
}

// To display members
void displayMembers() 
{
    member *temp = head;

    if (head == NULL) {
        printf("\nNo members found.\n");
        return;
    }

    printf("\n========== CLUB MEMBERS ==========\n");

    while (temp != NULL) {
        printf("ID    : %d\n", temp->id);
        printf("Name  : %s\n", temp->name);
        printf("Age   : %d\n", temp->age);
        printf("Phone : %s\n", temp->phone);
        printf("----------------------------------\n");

        temp = temp->next;
    }
}

// To Search a member
void searchMember() 
{
    int id;
    member *temp = head;

    printf("\nEnter Member ID to search: ");
    scanf("%d", &id);

    while (temp != NULL) {
        if (temp->id == id) {
            printf("\nMember found!\n");
            printf("ID    : %d\n", temp->id);
            printf("Name  : %s\n", temp->name);
            printf("Age   : %d\n", temp->age);
            printf("Phone : %s\n", temp->phone);
            return;
        }

        temp = temp->next;
    }

    printf("\nMember not found.\n");
}

// To Delete a member
void deleteMember() 
{
    int id;
    member *temp = head;
    member *prev = NULL;

    printf("\nEnter Member ID to delete: ");
    scanf("%d", &id);

    if (head == NULL) {
        printf("No members available.\n");
        return;
    }

    // For deleting first node
    if (head->id == id) {
        head = head->next;
        free(temp);
        printf("Member deleted successfully!\n");
        return;
    }

    // To search for the member
    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Member not found.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Member deleted successfully!\n");
}

// To Update a member
void updateMember() 
{
    int id;
    member *temp = head;

    printf("\nEnter Member ID to update: ");
    scanf("%d", &id);

    while (temp != NULL) {
        if (temp->id == id) {
            printf("Enter New Name: ");
            scanf(" %[^\n]", temp->name);

            printf("Enter New Age: ");
            scanf("%d", &temp->age);

            printf("Enter New Phone Number: ");
            scanf(" %s", temp->phone);

            printf("Member updated successfully!\n");
            return;
        }

        temp = temp->next;
    }

    printf("Member not found.\n");
}

// For counting members
void countMembers() 
{
    int count = 0;
    member *temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    printf("\nTotal number of members: %d\n", count);
}

int main() {
    int choice;

    do 
    {
        printf("\n\n===== CLUB MEMBER MANAGEMENT =====\n");
        printf("1. Add Member\n");
        printf("2. Display Members\n");
        printf("3. Search Member\n");
        printf("4. Update Member\n");
        printf("5. Delete Member\n");
        printf("6. Count Members\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1:
                addMember();
                break;
            case 2:
                displayMembers();
                break;
            case 3:
                searchMember();
                break;
            case 4:
                updateMember();
                break;
            case 5:
                deleteMember();
                break;
            case 6:
                countMembers();
                break;
            case 7:
                printf("\nExiting program...\n");
                break;
            default:
                printf("\nInvalid choice!\n");
        }
    } while (choice != 7);
    return 0;
}