#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int num;
    struct node *next;
}Node;
Node *create_node(int num){
    Node *new_node = (Node *) malloc (sizeof(Node));
    new_node->num = num;
    new_node->next = NULL;

    return new_node;
}
void push(Node **top, int num){
    Node *new_node = create_node(num); 
    new_node->next = *top;
    *top = new_node;
}
void print_stack(Node *top){
    int counter = 1;
    while(top != NULL){
        printf("%d. %d \n", counter, top->num);
        top = top->next;
        counter++;
    }
}
bool pop(Node **top, int *data){
    if(*top == NULL){
        return false;
    }
    Node *curr = *top;
    *top = (*top)->next;
    *data = curr->num;
    free(curr);
    return true;
    
}
int main(){
    Node *top = NULL;
    push(&top, 30);
    push(&top, 20);
    int data;
    pop(&top, &data);
    printf("Ini datanya %d\n", data);
    push(&top, 10);
    push(&top, 90);
    int data2;
    pop(&top, &data2);
    printf("Ini datanya %d\n", data2);
    push(&top, 100);
    push(&top, 84);
    print_stack(top);
    
    while(top != NULL){
        free(top);
        top = top->next;
    }
    return 0;
}