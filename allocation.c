#include <stdio.h>
#include "input.h"
#include "utils.h"
#include "allocation.h"

// -------- FIRST FIT --------
void firstFit() {
    if (rCount == 0 || gCount == 0) {
        printf("Enter data first!\n");
        return;
    }

    int temp[MAX];
    copyRooms(temp);

    printf("\n===== FIRST FIT =====\n");

    for (int i = 0; i < gCount; i++) {
        int placed = 0;

        for (int j = 0; j < rCount; j++) {
            if (temp[j] >= groups[i]) {
                printf("Group %d (%d) -> Room %d\n",
                       i + 1, groups[i], j + 1);

                temp[j] -= groups[i];
                placed = 1;
                break;
            }
        }

        if (!placed) {
            printf("Group %d (%d) -> NOT ASSIGNED\n",
                   i + 1, groups[i]);
        }
    }
}

// -------- BEST FIT --------
void bestFit() {
    if (rCount == 0 || gCount == 0) {
        printf("Enter data first!\n");
        return;
    }

    int temp[MAX];
    copyRooms(temp);

    printf("\n===== BEST FIT =====\n");

    for (int i = 0; i < gCount; i++) {
        int best = -1;

        for (int j = 0; j < rCount; j++) {
            if (temp[j] >= groups[i]) {
                if (best == -1 || temp[j] < temp[best]) {
                    best = j;
                }
            }
        }

        if (best != -1) {
            printf("Group %d (%d) -> Room %d\n",
                   i + 1, groups[i], best + 1);

            temp[best] -= groups[i];
        } else {
            printf("Group %d (%d) -> NOT ASSIGNED\n",
                   i + 1, groups[i]);
        }
    }
}

// -------- COMPARE --------
void compare() {
    if (rCount == 0 || gCount == 0) {
        printf("Enter data first!\n");
        return;
    }

    int temp1[MAX], temp2[MAX];
    copyRooms(temp1);
    copyRooms(temp2);

    int ff = 0, bf = 0;

    // First Fit
    for (int i = 0; i < gCount; i++) {
        int placed = 0;
        for (int j = 0; j < rCount; j++) {
            if (temp1[j] >= groups[i]) {
                temp1[j] -= groups[i];
                placed = 1;
                break;
            }
        }
        if (!placed) ff++;
    }

    // Best Fit
    for (int i = 0; i < gCount; i++) {
        int best = -1;
        for (int j = 0; j < rCount; j++) {
            if (temp2[j] >= groups[i]) {
                if (best == -1 || temp2[j] < temp2[best]) {
                    best = j;
                }
            }
        }
        if (best != -1) temp2[best] -= groups[i];
        else bf++;
    }

    printf("\n===== COMPARISON =====\n");
    printf("First Fit Unassigned: %d\n", ff);
    printf("Best Fit Unassigned: %d\n", bf);

    if (bf < ff)
        printf("Best Fit is better.\n");
    else if (bf > ff)
        printf("First Fit is better.\n");
    else
        printf("Both are equal.\n");
}