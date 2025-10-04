#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int value){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

void printlist(struct Node* head){
    struct Node* temp = head;

    while (temp != NULL){
	printf(" %d -> ",temp->data);
	temp = temp->next;
    }
    printf("NULL");
}

int main() {

    int n, value;
    struct Node *head = NULL;
    struct Node *temp = NULL;

    printf("enter the number of size :");
    scanf("%d",&n);

    for(int i = 0; i < n; i++) {
	printf("enter %d number : ",i + 1);
	scanf("%d",&value);

	struct Node* newNode = createNode(value);

	if (head == NULL) {
	    head = newNode;
	    temp = head;
	}
	else {
	   //a = 3; b= 2; temp;
	   //temp = a;
	   //a= b;
	   //b= temp;
	   //head = 1; newNode = 2; temp;

	    temp = head;
	    head = newNode;
	    newNode = temp;

	    while(head != NULL){
		printf("%d",head->data);
		 head = head->next;
	    }
	}
    }
    printlist(head);
    return 0;
}
