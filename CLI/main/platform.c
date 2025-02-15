#include <stdio.h>
#include <stdlib.h>

// Function to post status update, like and comment on posts
void postStatusUpdate() {
    printf("\nEnter Post: ");
    char post[100];
    scanf("%s", post);
    printf("Post Added.\n");
}

void likePost() {
    printf("\nEnter Post Number: ");
    int postNum;
    scanf("%d", &postNum);
    printf("Post Liked.\n");
}

void commentOnPost() {
    printf("\nEnter Comment: ");
    char comment[100];
    scanf("%s", comment);
    printf("Comment Added.\n");
}

void printMenu() {
    printf("***** Menu *****\n");
    printf("1. Post Status Update\n");
    printf("2. Like a Post\n");
    printf("3. Comment on a Post\n");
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
                postStatusUpdate();
                break;

            case 2:
                likePost();
                break;

            case 3:
                commentOnPost();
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
