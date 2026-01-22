#include <stdio.h>
#include <string.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

int main() {
    char str[MAX];
    int i, flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    /* Push characters into stack */
    for (i = 0; str[i] != '\0'; i++) {
        push(str[i]);
    }

    /* Compare popped characters */
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != pop()) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("The string is a Palindrome\n");
    else
        printf("The string is NOT a Palindrome\n");

    return 0;
}
