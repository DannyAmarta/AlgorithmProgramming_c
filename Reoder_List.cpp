#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int num;
    struct node *next;
}Node;
Node *initLinked(int num){
    Node *newnode = (Node *) malloc(sizeof(Node));
    newnode->num = num;
    newnode->next = NULL;
    return newnode;
}
Node *reverseList(Node *head){
    Node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
    
}
void reorderList(Node *head){
    Node *fast = head;
    Node *slow = head;
    while(fast->next->next != NULL || slow->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
    }
    Node *second = reverseList(slow->next);
    slow->next = NULL;

    Node *first = head;
    while(second != NULL){
        Node *temp1 = first->next;
        Node *temp2 = second->next;
        first->next = second;
        second->next = temp1;

        first=temp1;
        second=temp2;
    }
}
int main(){
    Node *head = initLinked(2);
    head->next = initLinked(4);
    head->next->next = initLinked(6);
    head->next->next->next = initLinked(8);
    head->next->next->next->next = initLinked(10);
    return 0;
}