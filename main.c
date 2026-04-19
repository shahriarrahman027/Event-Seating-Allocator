#include <stdio.h>
#include "input.h"
#include "allocation.h"
#include "utils.h"

int main() {
    int choice;

    while (1) {
        printf("\n===== EVENT SEATING SYSTEM =====\n");
        printf("1. Input Rooms\n");
        printf("2. Input Groups\n");
        printf("3. First Fit\n");
        printf("4. Best Fit\n");
        printf("5. Compare\n");
        printf("6. Save Data\n");
        printf("7. Load Data\n");
        printf("8. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputRooms(); break;
            case 2: inputGroups(); break;
            case 3: firstFit(); break;
            case 4: bestFit(); break;
            case 5: compare(); break;
            case 6: saveData(); break;
            case 7: loadData(); break;
            case 8: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}