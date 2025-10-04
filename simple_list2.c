#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void printlink(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {

    int n , value;
    struct Node *head = NULL , *temp = NULL;
	int *ptr = value;
    printf("enter the node number : ");
    scanf("%d",&n);

    for (int i = 0; i < n; i++) {
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &value);

        struct Node* newNode = createNode(value);

        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {

            temp->next = newNode;  
            temp = newNode;
	    
	    //for (int i = 0; i < n; i++) { 
	    //	printf("temp VALUE %d: \n", i+1);
	    //}
	    //temp = temp->next;
 I       }
    }



    //struct Node* head = createNode(10);
    //head->next = createNode(20);
    //head->next->next = createNode(30);

    printlink(head);

    return 0;
}

