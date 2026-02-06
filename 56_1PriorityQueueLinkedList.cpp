#include <stdio.h>
#include <stdlib.h>

typedef struct{
    char name[50];
    int priority;
}Data;

typedef struct node{
    Data data;
    struct node *next;
}Node;

Node *create_node(Data data){
    Node *new_node = (Node *) malloc (sizeof(Node));
    new_node->data = data;
    new_node->next = NULL;
    
    return new_node;
}
void enqueue(Node **head, Node **tail, Data data){
    Node *new_node = create_node(data);
    if(*head == NULL){
        *head = new_node;
        *tail = new_node;
        return;
    }
    else if(new_node->data.priority > (*head)->data.priority){
        new_node->next = *head;
        *head = new_node;
        return;
    }
    else if(new_node->data.priority <= (*tail)->data.priority){
        (*tail)->next = new_node;
        *tail = new_node;
        return;
    }
    else{
        Node *curr = *head;
        Node *prev = NULL;
        while(curr != NULL && new_node->data.priority <= curr->data.priority){
            prev = curr;
            curr = curr->next;             
        }  
        new_node->next = prev->next;
        prev->next = new_node;  
    }
}
bool dequeue(Node **head, Node **tail, Data *data){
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
        printf("%d. %s %d \n", counter, head->data.name, head->data.priority);
        head = head->next;
        counter++;
    }
}
int main(){
    Node *head = NULL;
    Node *tail = NULL;
    Data queue1 = {"gugul", 100};
    enqueue(&head, &tail, queue1);
    Data queue2 = {"tukbaw", 88};
    enqueue(&head, &tail, queue2);
    Data queue3 = {"yester", 98};
    enqueue(&head, &tail, queue3);
    Data queue4 = {"jawa", 12};
    enqueue(&head, &tail, queue4);
    Data queue5 = {"cihuy", 57};
    enqueue(&head, &tail, queue5);
    Data queue6 = {"rrq", 10};
    enqueue(&head, &tail, queue6);
    Data queue7 = {"makan", 63};
    enqueue(&head, &tail, queue7);
    Data queue8 = {"Indo", 1};
    enqueue(&head, &tail, queue8);
    Data queue9 = {"evos", 101};
    enqueue(&head, &tail, queue9);
    Data queue10 = {"meong", 100};
    enqueue(&head, &tail, queue10);

    Data data1, data2, data3, data4, data5;
    bool is_valid = false;
    is_valid = dequeue(&head, &tail, &data1);
    is_valid? printf("Ini datanya 1, prioritynya %d namanya %s\n", data1.priority, data1.name): printf("gagak");
    is_valid = false;
    is_valid = dequeue(&head, &tail, &data2);
    is_valid? printf("Ini datanya 2, prioritynya %d namanya %s\n", data2.priority, data2.name): printf("gagak");
    is_valid = false;
    is_valid = dequeue(&head, &tail, &data3);
    is_valid? printf("Ini datanya 3,prioritynya %d namanya %s\n", data3.priority, data3.name): printf("gagak");
    is_valid = false;
    is_valid = dequeue(&head, &tail, &data4);
    is_valid? printf("Ini datanya 4,prioritynya %d namanya %s\n", data4.priority, data4.name): printf("gagak");
    is_valid = false;
    is_valid = dequeue(&head, &tail, &data5);
    is_valid? printf("Ini datanya 5, prioritynya %d namanya %s\n", data5.priority, data5.name): printf("gagak");

    print_node(head);


    return 0;
}