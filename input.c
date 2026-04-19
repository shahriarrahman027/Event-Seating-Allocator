#include <stdio.h>
#include "input.h"

int rooms[MAX];
int groups[MAX];
int rCount = 0;
int gCount = 0;

void inputRooms() {
    printf("\nEnter number of rooms: ");
    scanf("%d", &rCount);

    if (rCount <= 0) {
        printf("Invalid input!\n");
        rCount = 0;
        return;
    }

    printf("Enter room capacities: ");
    for (int i = 0; i < rCount; i++) {
        scanf("%d", &rooms[i]);
        if (rooms[i] <= 0) rooms[i] = 1;
    }
}

void inputGroups() {
    printf("\nEnter number of groups: ");
    scanf("%d", &gCount);

    if (gCount <= 0) {
        printf("Invalid input!\n");
        gCount = 0;
        return;
    }

    printf("Enter group sizes: ");
    for (int i = 0; i < gCount; i++) {
        scanf("%d", &groups[i]);
        if (groups[i] <= 0) groups[i] = 1;
    }
}