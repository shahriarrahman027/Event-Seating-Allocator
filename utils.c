#include <stdio.h>
#include "input.h"

// -------- COPY ROOMS --------
void copyRooms(int temp[]) {
    for (int i = 0; i < rCount; i++) {
        temp[i] = rooms[i];
    }
}

// -------- SAVE DATA --------
void saveData() {
    FILE *fp = fopen("data.txt", "w");

    if (fp == NULL) {
        printf("Error saving file!\n");
        return;
    }

    fprintf(fp, "%d\n", rCount);
    for (int i = 0; i < rCount; i++) {
        fprintf(fp, "%d ", rooms[i]);
    }

    fprintf(fp, "\n%d\n", gCount);
    for (int i = 0; i < gCount; i++) {
        fprintf(fp, "%d ", groups[i]);
    }

    fclose(fp);

    printf("\nData saved successfully to data.txt\n");
}

// -------- LOAD DATA --------
void loadData() {
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL) {
        printf("No saved data found!\n");
        return;
    }

    fscanf(fp, "%d", &rCount);
    for (int i = 0; i < rCount; i++) {
        fscanf(fp, "%d", &rooms[i]);
    }

    fscanf(fp, "%d", &gCount);
    for (int i = 0; i < gCount; i++) {
        fscanf(fp, "%d", &groups[i]);
    }

    fclose(fp);

    printf("\nData loaded successfully from file!\n");
}