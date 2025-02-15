#include <stdio.h>
#include <stdlib.h>

// Function to play music, pause and resume playback
void playMusic() {
    printf("\nPlaying Music...\n");
}

void pausePlayback() {
    printf("\nPausing Playback...\n");
}

void resumePlayback() {
    printf("\nResuming Playback...\n");
}

void printMenu() {
    printf("***** Menu *****\n");
    printf("1. Play Music\n");
    printf("2. Pause Playback\n");
    printf("3. Resume Playback\n");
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
                playMusic();
                break;

            case 2:
                pausePlayback();
                break;

            case 3:
                resumePlayback();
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
