
#include <stdio.h>
#include <string.h>

int main() {
    char username[20], password[20];
    char correctUser[] = "gloria";
    char correctPass[] = "1234";

    int choice, room, days;
    char name[50];

   
    printf("===== HOTEL MANAGEMENT SYSTEM =====\n");
    printf("Username: ");
    scanf("%19s", username);

    printf("Password: ");
    scanf("%19s", password);

    if (strcmp(username, correctUser) != 0 ||
        strcmp(password, correctPass) != 0) {
        printf("Invalid login!\n");
        return 0;
    }

    printf("\nLogin successful!\n");

    
    printf("\n===== MENU =====\n");
    printf("1. Book a room\n");
    printf("2. View booking\n");
    printf("3. Exit\n");
    printf("Choose: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("\nEnter customer name: ");
        scanf("%49s", name);

        printf("Enter room number: ");
        scanf("%d", &room);

        printf("Enter number of days: ");
        scanf("%d", &days);

        printf("\n===== BOOKING CONFIRMED =====\n");
        printf("Customer: %s\n", name);
        printf("Room: %d\n", room);
        printf("Days: %d\n", days);
        printf("Booking successful!\n");
    }
    else if (choice == 2) {
        printf("\nNo booking information available.\n");
    }
    else if (choice == 3) {
        printf("Thank you for using the system!\n");
    }
    else {
        printf("Invalid choice!\n");
    }

    return 0;
}


