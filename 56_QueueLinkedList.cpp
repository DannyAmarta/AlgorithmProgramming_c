#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}Node;

Node *create_node(int data){
    Node *new_node = (Node *) malloc (sizeof(Node));
    new_node->data = data;
    new_node->next = NULL;
    
    return new_node;
}
void enqueue(Node **head, Node **tail, int data){
    Node *new_node = create_node(data);
    if(*head == NULL){
        *head = new_node;
        *tail = new_node;
    }
    else{
        (*tail)->next = new_node;
        *tail = new_node;
    }
}
bool dequeue(Node **head, Node **tail, int *data){
    if(*head == NULL){
        return false;
    }
    Node *curr = *head;
    *head = (*head)->next;
    *data = curr->data;
    free(curr);
    if(*head == NULL){
        *tail = NULL;
    }
    return true;
}
void print_node(Node *head){
    int counter = 1;
    while(head != NULL){
        printf("%d. %d \n", counter, head->data);
        head = head->next;
        counter++;
    }
}
int main(){
    Node *head = NULL;
    Node *tail = NULL;

    for(int i = 1;  i <= 10; i++){
        enqueue(&head, &tail, i*i);
    }
    int data1, data2, data3, data4, data5;
    dequeue(&head, &tail, &data1);
    printf("Ini datanya 1, %d\n", data1);
    dequeue(&head, &tail, &data2);
    printf("Ini datanya 2, %d\n", data2);
    dequeue(&head, &tail, &data3);
    printf("Ini datanya 3, %d\n", data3);
    dequeue(&head, &tail, &data4);
    printf("Ini datanya 4, %d\n", data4);
    dequeue(&head, &tail, &data5);
    printf("Ini datanya 5, %d\n", data5);

    print_node(head);


    return 0;
}