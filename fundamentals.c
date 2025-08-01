#define _CRT_SECURE_NO_WARNINGS
#define BUFFER_SIZE 80
#define NUM_INPUT_SIZE 10

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "fundamentals.h"

void fundamentals(void) {
    printf("*** Start of Indexing Strings Demo ***\n");

    char buffer1[BUFFER_SIZE];
    char numInput[NUM_INPUT_SIZE];
    size_t position;

    do {
        printf("Type a non-empty string (q - to quit):\n");
        fgets(buffer1, BUFFER_SIZE, stdin);

        // Remove newline character if present
        buffer1[strcspn(buffer1, "\n")] = '\0';

        if (strcmp(buffer1, "q") == 0) {
            break;  // Exit the loop if user enters 'q'
        }

        printf("Type the character position within the string:\n");
        fgets(numInput, NUM_INPUT_SIZE, stdin);
        numInput[strcspn(numInput, "\n")] = '\0';

        position = (size_t)atoi(numInput);

        if (position >= strlen(buffer1)) {
            position = strlen(buffer1) - 1;
            printf("Too big... Position reduced to max. available\n");
        }

        printf("The character found at position %zu is '%c'\n", position, buffer1[position]);

    } while (1);

    printf("*** End of Indexing Strings Demo ***\n\n");
}
