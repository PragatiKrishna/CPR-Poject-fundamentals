#define _CRT_SECURE_NO_WARNINGS
#define BUFFER_SIZE 80           // Max input string length
#define NUM_INPUT_SIZE 10        // Max length of input string for position index

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "fundamentals.h"

/* 
 * Purpose: Demonstrate string indexing by letting the user input a string 
 * and a character position, then displaying the character at that position.
 * This simulates how the user interacts with the program via keyboard input.
 * 
 * System Boundary: Input crosses boundary via stdin (keyboard).
 * Output crosses boundary via stdout (console).
 * 
 * The program processes the input string and position, validating the position,
 * then outputs the character found or adjusts the position if it exceeds string length.
 */
void fundamentals(void) {
    printf("*** Start of Indexing Strings Demo ***\n");

    char buffer1[BUFFER_SIZE];       // Holds user-entered string
    char numInput[NUM_INPUT_SIZE];   // Holds user-entered position as string
    size_t position;                 // Numeric index converted from numInput

    // Loop until user enters 'q' to quit
    while (1) {
        printf("Type a non-empty string (q - to quit):\n");

        // Read input string, including spaces
        fgets(buffer1, BUFFER_SIZE, stdin);

        // Remove newline char to sanitize input
        buffer1[strcspn(buffer1, "\n")] = '\0';

        // Exit condition: if input string is 'q', stop processing
        if (strcmp(buffer1, "q") == 0) {
            break;  // Exit loop and end function
        }

        printf("Type the character position within the string:\n");

        // Read input string for character position
        fgets(numInput, NUM_INPUT_SIZE, stdin);
        numInput[strcspn(numInput, "\n")] = '\0';

        // Convert input position string to integer index
        position = (size_t)atoi(numInput);

        // Validate position: if beyond string length, reduce to last valid index
        if (position >= strlen(buffer1)) {
            position = strlen(buffer1) - 1;
            printf("Too big... Position reduced to max. available\n");
        }

        // Output the character at the validated position index
        printf("The character found at position %zu is '%c'\n", position, buffer1[position]);

    }  // End of while(1) loop

    printf("*** End of Indexing Strings Demo ***\n\n");
}
