#include <stdio.h>
#include <stdlib.h>

// Function to add photo, view photo and delete photo
void addPhoto() {
    printf("\nEnter Photo Name: ");
    char name[20];
    scanf("%s", name);
    printf("Photo Added.\n");
}

void viewPhotos() {
    printf("***** Photos *****\n");
    printf("1. Photo 1\n");
    printf("2. Photo 2\n");
    printf("3. Back to Main Menu\n");
}

void deletePhoto() {
    printf("\nEnter Photo Name: ");
    char name[20];
    scanf("%s", name);
    printf("Photo Deleted.\n");
}

void printMenu() {
    printf("***** Menu *****\n");
    printf("1. Add Photo\n");
    printf("2. View Photos\n");
    printf("3. Delete Photo\n");
    printf("4. Exit\n");
}

int main() {
    int choice;

    while (1) {

        printMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                addPhoto();
                break;

            case 2:
                viewPhotos();
                break;

            case 3:
                deletePhoto();
                break;

            case 4:
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice. Please choose again.\n");
        }
    }

    return 0;
}
