#include <stdio.h>
#include <string.h>

int main() {
    char input[100];

    printf("You: ");
    fgets(input, sizeof(input), stdin);

    // Remove newline at the end
    input[strcspn(input, "\n")] = 0;

    if (strcmp(input, "hey you") == 0) {
        printf("Yes my lord!\n");
    } else {
        printf("I don't understand that.\n");
    }

    return 0;
}