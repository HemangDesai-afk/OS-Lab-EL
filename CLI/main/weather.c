#include <stdio.h>
#include <stdlib.h>

// Function to get current weather, forecast and humidity
void getCurrentWeather() {
    printf("\nEnter City Name: ");
    char cityName[20];
    scanf("%s", cityName);
    printf("Current Weather: Sunny\n");
}

void getForecast() {
    printf("\nEnter Date: ");
    int date;
    scanf("%d", &date);
    printf("Today's Forecast: Partly Cloudy\nTomorrow's Forecast: Sunny\n");
}

void getHumidity() {
    printf("\nEnter City Name: ");
    char cityName[20];
    scanf("%s", cityName);
    printf("Current Humidity: 60%\n");
}

void printMenu() {
    printf("***** Menu *****\n");
    printf("1. Get Current Weather\n");
    printf("2. Get Forecast\n");
    printf("3. Get Humidity\n");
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
                getCurrentWeather();
                break;

            case 2:
                getForecast();
                break;

            case 3:
                getHumidity();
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
