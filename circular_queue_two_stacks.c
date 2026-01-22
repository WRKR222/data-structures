#include <stdio.h>
#define MAX 10

int stack1[MAX], stack2[MAX];
int top1 = -1, top2 = -1;

/* Stack operations */
void push1(int x) {
    if (top1 == MAX - 1)
        printf("Queue Overflow\n");
    else
        stack1[++top1] = x;
}

void push2(int x) {
    stack2[++top2] = x;
}

int pop1() {
    return stack1[top1--];
}

int pop2() {
    return stack2[top2--];
}

/* Queue operations */
void enqueue(int x) {
    push1(x);
    printf("%d enqueued\n", x);
}

void dequeue() {
    if (top1 == -1 && top2 == -1) {
        printf("Queue Underflow\n");
        return;
    }

    if (top2 == -1) {
        while (top1 != -1) {
            push2(pop1());
        }
    }

    printf("%d dequeued\n", pop2());
}

/* Main function */
int main() {
    int choice, value;

    do {
        printf("\n1.Enqueue\n2.Dequeue\n3.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &value);
            enqueue(value);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 3);

    return 0;
}
