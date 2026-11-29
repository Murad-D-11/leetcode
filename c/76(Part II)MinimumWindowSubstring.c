#include <stdio.h>
#include <stdbool.h>

struct number {
    int value;
    int frequency;
};


int main(void) {
    int shortSize;
    int longSize;

    printf("Enter the length of shorter array: ");
    scanf("%d", &shortSize);

    // one entry for each distinct value in the shorter array
    struct number targetFreq[shortSize];
    int count = 0;

    printf("Enter %d elements of shorter array: ", shortSize);
    for (int i = 0; i < shortSize; i++) {
        int element;
        bool duplicate = false;

        scanf("%d", &element);

        for (int j = 0; j < count; j++) {
            if (targetFreq[j].value == element) {
                targetFreq[j].frequency++;
                duplicate = true;
            }
        }

        if (!duplicate) {
            targetFreq[count].value = element;
            targetFreq[count].frequency = 1;
            count++;
        }
    }

    // the frequencies of the same values within the current window
    const int uniqueNum = count;
    struct number currentFreq[uniqueNum];

    for (int k = 0; k < uniqueNum; k++) {
        currentFreq[k].value = targetFreq[k].value;
        currentFreq[k].frequency = 0;
    }

    printf("Enter the length of longer array: ");
    scanf("%d", &longSize);

    int longArray[longSize];

    printf("Enter %d elements of longer array: ", longSize);
    for (int m = 0; m < longSize; m++) {
        int element;
        scanf("%d", &element);
        longArray[m] = element;
    }

    // the number of distinct values whose target frequency has been reached
    int match = 0;
    int targetCount = uniqueNum;

    int left = 0;
    int bestLeft;

    // longer than any window, so it also means that no window has been found
    int minWindow = longSize + 1;

    for (int right = 0; right < longSize; right++) {
        for (int n = 0; n < uniqueNum; n++) {
            if (currentFreq[n].value == longArray[right]) {
                currentFreq[n].frequency++;
                if (currentFreq[n].frequency == targetFreq[n].frequency) {
                    match++;
                }
                break;
            }
        }

        // shrink the window until it no longer contains every element
        while (match == targetCount) {
            int currentSize = right - left + 1;

            for (int p = 0; p < uniqueNum; p++) {
                if (currentFreq[p].value == longArray[left]) {
                    currentFreq[p].frequency--;
                    if (currentFreq[p].frequency < targetFreq[p].frequency) {
                        match--;
                    }
                    break;
                }
            }

            left++;

            // only a strictly shorter window replaces an earlier one
            if (match < targetCount) {
                if (minWindow > currentSize) {
                    bestLeft = left - 1;
                    minWindow = currentSize;
                }
            }
        }
    }

    if (minWindow == (longSize + 1)) {
        printf("Output: Not found.\n");
        return 0;
    }

    printf("Output: [%d, %d]\n", bestLeft, bestLeft + minWindow - 1);
    printf("Subarray with highlighting: {");

    for (int q = 0; q < longSize; q++) {
        if (q == bestLeft) {
            printf("[");
        }

        printf("%d", longArray[q]);

        if (q == (bestLeft + minWindow - 1)) {
            printf("]");
        }
        if (q != (longSize - 1)) {
            printf(", ");
        }
    }

    printf("}\n");
    printf("Length: %d\n", minWindow);

    return 0;
}
