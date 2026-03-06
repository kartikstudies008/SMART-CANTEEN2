#include <stdio.h>
#include <string.h>

#define MAX 50

struct Order {
    int token;
    char name[30];
    char item[30];
};

struct Order queue[MAX];

int front = -1;
int rear = -1;
int tokenNo = 1;

/* -------- ENQUEUE -------- */
void enqueue() {

    if (rear == MAX - 1) {
        printf("Queue is Full! Cannot take more orders.\n");
        return;
    }

    if (front == -1) {
        front = 0;
    }

    rear++;

    queue[rear].token = tokenNo++;

    printf("Enter Name: ");
    scanf("%s", queue[rear].name);

    printf("Enter Food Item: ");
    scanf("%s", queue[rear].item);

    printf("Token Generated: %d\n", queue[rear].token);
    printf("Please wait for your turn.\n");
}

/* -------- DEQUEUE -------- */
void dequeue() {

    if (front == -1 || front > rear) {
        printf("No orders to serve.\n");
        return;
    }

    printf("\nServing Order:\n");
    printf("Token: %d\n", queue[front].token);
    printf("Name: %s\n", queue[front].name);
    printf("Item: %s\n", queue[front].item);

    front++;

    if (front > rear) {
        front = rear = -1;
    }
}

/* -------- DISPLAY -------- */
void display() {

    if (front == -1) {
        printf("No waiting orders.\n");
        return;
    }

    printf("\nWaiting Orders:\n");

    for (int i = front; i <= rear; i++) {
        printf("Token %d - %s - %s\n",
               queue[i].token,
               queue[i].name,
               queue[i].item);
    }
}

/* -------- PEEK -------- */
void peek() {

    if (front == -1) {
        printf("No current order.\n");
        return;
    }

    printf("\nNext Order To Be Served:\n");
    printf("Token: %d\n", queue[front].token);
    printf("Name: %s\n", queue[front].name);
    printf("Item: %s\n", queue[front].item);
}

/* -------- MAIN -------- */
int main() {

    int choice;

    while (1) {

        printf("\n===== SMART CANTEEN SYSTEM =====\n");
        printf("1. Take New Order\n");
        printf("2. Serve Order\n");
        printf("3. Display Waiting Queue\n");
        printf("4. Show Current Serving\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                peek();
                break;

            case 5:
                printf("Exiting System...\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}