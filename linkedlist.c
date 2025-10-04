#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void printlist(struct Node* head) {
    struct Node* temp = head;

    while(temp != NULL) {
	printf("%d ->",temp->data);
	temp = temp->next;
    }
    printf("NULL\n");
}

int main() {

    int n, value;
    struct Node *head = NULL, *temp = NULL;

    printf("enter the linked list number:");
    scanf("%d",&n);

    for(int i = 0; i < n; i++) {
	printf("enter the %d number: ",i + 1);
	scanf("%d",&value);

	struct Node* newNode = createNode(value);
    
	if (head == NULL) {
	    head = newNode;
	    temp = head;
	}
	else{
	    temp->next = newNode;
	    temp = newNode;
	}
    }
    printlist(head);

    return 0;
}
