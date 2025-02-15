#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>

// 1
void updateFileCount(const char *filename) {
    FILE *file = fopen("file_counts.txt", "r+");
    if (!file) {
        file = fopen("file_counts.txt", "w");
        if (!file) {
            printf("Error opening file_counts.txt\n");
            return;
        }
    }

    char line[256];
    int found = 0;
    long pos;
    rewind(file); // Reset file pointer to the beginning
    while (fgets(line, sizeof(line), file)) {
        char existingFilename[256];
        int count;
        sscanf(line, "%s %d", existingFilename, &count);
        if (strcmp(existingFilename, filename) == 0) {
            found = 1;
            pos = ftell(file) - strlen(line);
            fseek(file, pos, SEEK_SET);
            fprintf(file, "%s %d\n", filename, count + 1);
            break;
        }
    }

    if (!found) {
        fprintf(file, "%s 1\n", filename);
    }

    fclose(file);
}

/// 2
void printFileCounts() {
    FILE *file = fopen("file_counts.txt", "r");
    if (!file) {
        printf("Error opening file_counts.txt\n");
        return;
    }

    char line[256];
    printf("\n\nFilename\tAccess Count\n");
    printf("----------------------------\n");
    while (fgets(line, sizeof(line), file)) {
        char filename[256];
        int count;
        sscanf(line, "%s %d", filename, &count);
        printf("%-16s %d\n", filename, count);
    }
    printf("\n\n");
    fclose(file);
}


/// 3
int isFilePresent(const char *filename) {
    FILE *file = fopen("file_counts.txt", "r");
    if (!file) {
        printf("Error opening file_counts.txt\n");
        return 0;
    }

    char line[256];
    while (fgets(line, sizeof(line), file)) {
        char existingFilename[256];
        sscanf(line, "%s", existingFilename);
        if (strcmp(existingFilename, filename) == 0) {
            fclose(file);
            return 1;
        }
    }

    fclose(file);
    return 0;
}

void archiveFilesBelowThreshold(int threshold) {
    FILE *file = fopen("file_counts.txt", "r");
    if (!file) {
        printf("Error opening file_counts.txt\n");
        return;
    }

    char line[256];
    char archiveName[256];
    printf("Enter the name of the archive file (without extension): ");
    scanf("%s", archiveName);
    char command[1024];
    snprintf(command, sizeof(command), "7z a archive/%s.7z", archiveName);
    int filesToArchive = 0;

    while (fgets(line, sizeof(line), file)) {
        char filename[256];
        int count;
        sscanf(line, "%s %d", filename, &count);
        if (count < threshold) {
            strcat(command, " main/");
            strcat(command, filename);
            filesToArchive++;
        }
    }

    fclose(file);

    if (filesToArchive > 0) {
        system(command);

        // Copy file_counts.txt to the archive folder
        char copyCommand[512];
        snprintf(copyCommand, sizeof(copyCommand), "cp file_counts.txt archive/%s.txt", archiveName);
        system(copyCommand);

        // Ask user if they want to delete the files
        char deleteChoice;
        printf("Do you want to delete the files below the threshold? (y/n): ");
        scanf(" %c", &deleteChoice);
        if (deleteChoice == 'y' || deleteChoice == 'Y') {
            file = fopen("file_counts.txt", "r");
            while (fgets(line, sizeof(line), file)) {
                char filename[256];
                int count;
                sscanf(line, "%s %d", filename, &count);
                if (count < threshold) {
                    char deleteCommand[512];
                    snprintf(deleteCommand, sizeof(deleteCommand), "rm main/%s", filename);
                    system(deleteCommand);
                }
            }
            fclose(file);

            // Empty the contents of file_counts.txt
            file = fopen("file_counts.txt", "w");
            if (file) {
                fclose(file);
            }
        }
    } else {
        printf("No files below the threshold to archive.\n");
    }
}

void addNewFilesWithThreshold() {
    int threshold;
    printf("Enter the threshold value: ");
    scanf("%d", &threshold);

    DIR *dir;
    struct dirent *entry;
    dir = opendir("main");
    if (!dir) {
        printf("Error opening directory.\n");
        return;
    }

    FILE *file = fopen("file_counts.txt", "a");
    if (!file) {
        printf("Error opening file_counts.txt\n");
        closedir(dir);
        return;
    }

    while ((entry = readdir(dir)) != NULL) {
        if (entry->d_type == DT_REG) {
            if (!isFilePresent(entry->d_name)) {
                fprintf(file, "%s 0\n", entry->d_name);
            }
        }
    }

    fclose(file);
    closedir(dir);

    archiveFilesBelowThreshold(threshold);
}

// 4
void extractFileFromArchive() {
    char filename[256];
    printf("Enter the filename to extract: ");
    scanf("%s", filename);

    DIR *dir;
    struct dirent *entry;
    dir = opendir("archive");
    if (!dir) {
        printf("Error opening archive directory.\n");
        return;
    }

    int found = 0;
    while ((entry = readdir(dir)) != NULL) {
        if (entry->d_type == DT_REG && strstr(entry->d_name, ".txt")) {
            char filePath[512];
            snprintf(filePath, sizeof(filePath), "archive/%s", entry->d_name);
            FILE *file = fopen(filePath, "r");
            if (!file) {
                printf("Error opening %s\n", filePath);
                continue;
            }

            char line[256];
            while (fgets(line, sizeof(line), file)) {
                char existingFilename[256];
                sscanf(line, "%s", existingFilename);
                if (strcmp(existingFilename, filename) == 0) {
                    found = 1;
                    char archiveName[256];
                    strncpy(archiveName, entry->d_name, strlen(entry->d_name) - 4);
                    archiveName[strlen(entry->d_name) - 4] = '\0';
                    printf("File %s found in archive/%s.7z\n", filename, archiveName);

                    char command[1024];
                    snprintf(command, sizeof(command), "7z e archive/%s.7z main/%s -omain/", archiveName, filename);
                    printf("Executing command: %s\n", command);
                    int result = system(command);
                    if (result == 0) {
                        printf("File %s extracted successfully to main directory.\n", filename);
                    } else {
                        printf("Error extracting file %s.\n", filename);
                    }
                    break;
                }
            }
            fclose(file);
            if (found) break;
        }
    }

    if (!found) {
        printf("File %s not found in any archive.\n", filename);
    }

    closedir(dir);
}

int main() {
    while (1) {
        printf("\n\nPlease choose an option:\n");
        printf("1. Access\n");
        printf("2. List\n");
        printf("3. Zip\n");
        printf("4. Unzip\n");
        printf("5. Exit\n");

        int choice;
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Call the Access function
                printf("Access function called.\n");
                char filename[256];
                printf("Enter the filename: ");
                scanf("%s", filename);
                updateFileCount(filename);
                break;
            case 2:
                // Call the List function
                printf("List function called.\n");
                printFileCounts();
                break;
            case 3:
                // Call the Zip function
                printf("Zip function called.\n");
                addNewFilesWithThreshold();
                break;
            case 4:
                // Call the Unzip function
                printf("Unzip function called.\n");
                extractFileFromArchive();
                break;
            case 5:
                // Exit the program
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid option. Please try again.\n");
                break;
        }
    }
}