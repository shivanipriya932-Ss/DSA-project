#include <stdio.h>
#include <string.h>

struct Passenger {
    int id;
    char name[50];
    int age;
    char source[30];
    char destination[30];
};

struct Passenger p[100];
int count = 0;

void addPassenger() {
    printf("\nEnter Passenger ID: ");
    scanf("%d", &p[count].id);

    printf("Enter Name: ");
    scanf(" %[^\n]", p[count].name);

    printf("Enter Age: ");
    scanf("%d", &p[count].age);

    printf("Enter Source: ");
    scanf("%s", p[count].source);

    printf("Enter Destination: ");
    scanf("%s", p[count].destination);

    count++;
    printf("\nPassenger Record Added Successfully!\n");
}

void displayPassengers() {
    int i;

    if (count == 0) {
        printf("\nNo Passenger Records Found!\n");
        return;
    }

    printf("\n--- Passenger Records ---\n");

    for (i = 0; i < count; i++) {
        printf("\nPassenger ID: %d", p[i].id);
        printf("\nName: %s", p[i].name);
        printf("\nAge: %d", p[i].age);
        printf("\nSource: %s", p[i].source);
        printf("\nDestination: %s\n", p[i].destination);
    }
}

void searchPassenger() {
    int id, i;

    printf("\nEnter Passenger ID to Search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (p[i].id == id) {
            printf("\nPassenger Found!");
            printf("\nName: %s", p[i].name);
            printf("\nAge: %d", p[i].age);
            printf("\nSource: %s", p[i].source);
            printf("\nDestination: %s\n", p[i].destination);
            return;
        }
    }

    printf("\nPassenger Not Found!\n");
}

void deletePassenger() {
    int id, i, j;

    printf("\nEnter Passenger ID to Delete: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (p[i].id == id) {
            for (j = i; j < count - 1; j++) {
                p[j] = p[j + 1];
            }

            count--;
            printf("\nPassenger Record Deleted!\n");
            return;
        }
    }

    printf("\nPassenger Not Found!\n");
}

int main() {
    int choice;

    do {
        printf("\n===== RAILWAY PASSENGER MANAGEMENT =====");
        printf("\n1. Add Passenger");
        printf("\n2. Display Passengers");
        printf("\n3. Search Passenger");
        printf("\n4. Delete Passenger");
        printf("\n5. Exit");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addPassenger();
                break;

            case 2:
                displayPassengers();
                break;

            case 3:
                searchPassenger();
                break;

            case 4:
                deletePassenger();
                break;

            case 5:
                printf("\nThank You!");
                break;

            default:
                printf("\nInvalid Choice!");
        }

    } while (choice != 5);

    return 0;
}
