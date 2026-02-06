#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>
#include <string.h>

typedef struct operator_node{
    char symbol;
    struct operator_node* next;
}ONode;

typedef struct operand_node{
    double number;
    struct operand_node* next;
}NNode;

typedef struct string_node{
    char string[100];
    struct string_node* next;
}SNode;

ONode *create_operator_node(char data){
    ONode *new_node = (ONode *) malloc (sizeof(ONode));
    new_node->symbol = data;
    new_node->next = NULL;

    return new_node;
}
NNode *create_operand_node(double data){
    NNode *new_node = (NNode *) malloc (sizeof(NNode));
    new_node->number = data;
    new_node->next = NULL;

    return new_node;
}
SNode *create_string_node(char expression[]){
    SNode *new_node = (SNode *) malloc (sizeof(SNode));
    strcpy(new_node->string, expression);
    new_node->next = NULL;

    return new_node;
}

void push_operator(ONode **top, char symbol){
    ONode *new_node = create_operator_node(symbol);
    new_node->next = *top;
    *top = new_node;
}
void push_operand(NNode **top, double number){
    NNode *new_node = create_operand_node(number);
    new_node->next = *top;
    *top = new_node;
}
void push_string(SNode **top, char expression[]){
    SNode *new_node = create_string_node(expression);
    new_node->next = *top;
    *top = new_node;
}

char pop_operator(ONode **top){
    if(*top == NULL){
        return NULL;
    }
    ONode *curr = *top;
    *top = (*top)->next;
    
    char symbol;
    symbol = curr->symbol;
    free(curr);

    return symbol;
}
double pop_operand(NNode **top){
    if(*top == NULL){
        return NULL;
    }
    NNode *curr = *top;
    *top = (*top)->next;
    
    double number;
    number = curr->number;
    free(curr);

    return number;
}
bool pop_string(SNode **top, char string[]){
    if(*top == NULL){
        return false;
    }
    SNode *curr = *top;
    *top = (*top)->next;
    
    strcpy(string, curr->string);
    free(curr);
    return true;
}

int get_presedence(char symbol){
    if(symbol == '^'){
        return 3;
    }
    else if(symbol == '*' || symbol == '/'){
        return 2;
    }
    else if(symbol == '+' || symbol == '-'){
        return 1;
    }
    return -1;
}
bool is_operator(char symbol){
    return get_presedence(symbol) != -1;
}
bool scan_number(int *i, int *j, char destination[],char origin[], bool is_reverse, bool end_dest){
    int dot_counter = 0;
    bool is_number;
    is_number = false;
    
    while(isdigit(origin[*i]) || (origin[*i] == '.' && dot_counter == 0)){
        if(origin[*i] == '.'){
            dot_counter++;
        }
        destination[(*j)++] = origin[*i];
        if(is_reverse){
            (*i)--;
        }
        else{
            (*i)++;
        }
        is_number = true;
    }
    if(is_number){//setelah selesai masuk
        destination[(*j)++] = ' ';
        if(is_reverse){
            (*i)++;
        }
        else{
            (*i)--;
        }
        if(end_dest){
            destination[*j] = '\0';
        }
        return true;
    }
  
    return false;  
}
void convert_infix_to_postfix(char postfix[], char infix[]){
    ONode *top = NULL;
    int i = 0;// infix
    int j = 0;// postfix
    while(infix[i] != '\0'){
        if(isdigit(infix[i])){
            scan_number(&i, &j, postfix, infix, false, false);
        }
        else if(infix[i] == '('){
            push_operator(&top, infix[i]);//INI I ASTAGA JEELAS JELAS DI ATAS INYA INFIX TOLOL
        }
        else if(is_operator(infix[i])){
            while(top != NULL && get_presedence(top->symbol) >= get_presedence(infix[i])){
                postfix[j++] = pop_operator(&top);          
                postfix[j++] = ' ';    
            }//kenapa gak perlu?? pop udah next coy
            push_operator(&top, infix[i]);
        }
    
        else if(infix[i] == ')'){
            while(top != NULL && top->symbol != '('){
                postfix[j++] = pop_operator(&top);
                postfix[j++] = ' ';
            }//kenapa gak perlu?? pop udah next coy
            if(top->symbol == '('){
                pop_operator(&top);
            }
        }
        i++;
    }

    while(top != NULL){  
        postfix[j++] = pop_operator(&top);
        postfix[j++] = ' ';   
    }
}
double calculate_operation(double operand_1, double operand_2, char operators){
    if(operators == '+'){
        return (operand_1 + operand_2);
    }
    else if(operators == '-'){
        return (operand_1 - operand_2);
    }
    else if(operators == '*'){
        return (operand_1 * operand_2);
    }
    else if(operators == '/'){
        return (operand_1 / operand_2);
    }
    else if(operators == '^'){
        return pow(operand_1, operand_2);
    }
    else{
        return 0;
    }
    
}   
double calculate_postfix(char postfix[]){
    int i = 0;
    NNode *top = NULL;
    while(postfix[i] != '\0'){
        if(isdigit(postfix[i])){
            char res[100];
            int j = 0;
            scan_number(&i, &j, res, postfix, false, false);
            push_operand(&top ,atof(res));//atof adalah ilmu string menjadi double
        }
        else if(is_operator(postfix[i])){
            double operand_1, operand_2;
            operand_1 = pop_operand(&top);
            operand_2 = pop_operand(&top);
            //op 2 baru op 1
            push_operand(&top, calculate_operation(operand_2, operand_1, postfix[i]));
        }
        i += 2;
    }
    return pop_operand(&top);
}
void convert_postfix_to_prefix(char postfix[], char result[]){
    SNode *top = NULL; 
    int i = 0;//untuk postfix
    while(postfix[i] != '\0'){
        if(isdigit(postfix[i])){
            char res[100];
            int j = 0;
            scan_number(&i, &j, res, postfix, false, true);
            // res[j] = '\0'; tutup index cara lain
            push_string(&top, res);
        }
        else if(is_operator(postfix[i])){
            char operand_1[100], operand_2[100];
            // for(int j = 0; j <= 100; j++){ strcpy otomatis ada \0
            //     operand_1[j] = operand_2[j] = '\0';
            // }
            pop_string(&top, operand_1);
            pop_string(&top, operand_2);
            char expression[100];
            sprintf(expression, "%c %s%s", postfix[i], operand_2, operand_1);
            push_string(&top, expression);
        }
        i += 2;
    }
    pop_string(&top, result);
}
double reverse_and_count_prefix(char prefix[]){
    int counter = 0;
    counter = strlen(prefix);
    NNode *top = NULL;
    for(int i = counter-1; i >= 0; i--){
        i--;
        if(isdigit(prefix[i])){
            int j = 0;
            char number[10];
            // for(int m = 0; m < 10; m++){kosongin index cara lain
            //     number[m] = '\0';
            // }
            scan_number(&i, &j, number ,prefix , true, true);
            int length = strlen(number);
            char reversed_number[10];
            int l = 0;//index new reversed
            for(int k = length-1; k >= 0; k--){
                reversed_number[l++] = number[k];
            }
            reversed_number[l] = '\0';//tutup
            push_operand(&top, atof(reversed_number));
        }
        else if(is_operator(prefix[i])){
            double operand_1, operand_2;//double gaperlu reset
            operand_1 = pop_operand(&top);
            operand_2 = pop_operand(&top);
            push_operand(&top, calculate_operation(operand_1, operand_2, prefix[i]));
        }
    }

    return pop_operand(&top);
}
void convert_infix_to_prefix(char infix[], char prefix[]){
    int length = strlen(infix);
    int j = 0;
    ONode *top = NULL;
    for(int i = length-1; i >= 0; i--){
        if(isdigit(infix[i])){
            scan_number(&i, &j, prefix, infix, true, false);
        }//number perlu reverse?
        else if(infix[i] == ')'){
            push_operator(&top, infix[i]);
        }
        else if(is_operator(infix[i])){//SELAMA TDK NULL DAN SELAMA MASI LEBIH KECIL
            while(top != NULL && (get_presedence(top->symbol) > get_presedence(infix[i]))){
                char temp = pop_operator(&top);
                prefix[j++] = temp;
                prefix[j++] = ' ';
            }
            push_operator(&top, infix[i]);
        }
        else if(infix[i] == '('){
            while(top != NULL && top->symbol != ')'){
                char temp = pop_operator(&top);
                prefix[j++] = temp;
                prefix[j++] = ' ';
            }
            if(top->symbol == ')'){
                pop_operator(&top);
            }
        }
    }
    while(top != NULL){
        char temp = pop_operator(&top);
        prefix[j++] = temp;
        prefix[j++] = ' ';
    }
    prefix[j-1] = '\0';
    strrev(prefix);
}
int main(){
    char postfix[100];

    char infix[100];
    printf("Masukkan infix: ");
    scanf("%[^\n]", infix);

    convert_infix_to_postfix(postfix, infix);
    printf("Postfix: %s", postfix);

    double res;
    res = calculate_postfix(postfix);
    printf("\nIni adalah hasil kalkulasi (postfix): %lf", res);
    
    char result[100];
    convert_postfix_to_prefix(postfix, result);
    printf("\nPrefix: %s", result);

    printf("\nIni adalah hasil kalkulasi (prefix): %lf",reverse_and_count_prefix(result));

    char string[100];
    convert_infix_to_prefix(infix, string);
    printf("\nPrefix: %s", string);

    
    return 0;
}