#include <stdio.h>

int main() {

    // A list of 3 words. Each word can be up to 9 characters + 1 null terminator.
    char list[3][10] = {
        "Cat",
        "Computer",
        "Dog"
    };

    // To print an entire word, pass only the row index into printf("%s")
    printf("Word at row index 0: %s\n", list[0]);
    printf("Word at row index 1: %s\n", list[1]);

    // To find a single letter, provide both indices
    printf("Letter at row 1, col 3: %c\n", list[1][3]); // Prints: p (from Computer)

    return 0;
}
