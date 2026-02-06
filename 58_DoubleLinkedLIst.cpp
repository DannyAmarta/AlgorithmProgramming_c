#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct{
    char name[100];
    int age;
}Data;

typedef struct node{
    Data data;
    struct node *next;
    struct node *prev;
}Node;

Node *create_node(Data data){
    Node *new_node = (Node *) malloc (sizeof(Node));
    new_node->data = data;
    new_node->next = new_node->prev = NULL;
    return new_node;
}
void insert_first(Node **head, Node **tail, Data data){
    Node *new_node =  create_node(data);
    if(*head == NULL){
        *tail = new_node;
    }
    else{
        if((*head)->next == NULL){
            (*tail)->prev = *head;
        }
        (*head)->prev = new_node;
    }
    new_node->next = *head;
    *head = new_node; 
}
void insert_end(Node **head, Node **tail, Data data){
    Node *new_node = create_node(data);
    if(*head == NULL){
        *head = new_node;
    }
    else{
        (*tail)->next = new_node;
        new_node->prev = *tail;
    }
    *tail = new_node;
}
bool delete_node_head(Node **head, Node **tail, Data *data){
    Node *curr = *head;
    if(*head != NULL){
        *head = (*head)->next;
        if(*head == NULL){
            *tail = NULL;
        }
        else{
            (*head)->prev = NULL;
        }
        *data = curr->data;
        free(curr);
        return true;
    }
    return false;
}
bool delete_node_tail(Node **head, Node **tail, Data *data){
    Node *curr = *tail;
    if(*head != NULL){
        *tail = (*tail)->prev;//kalo 1 sekalipun head prev == null tail = null
        if(*tail != NULL){
            (*tail)->next = NULL;
        }
        else{
            *head = NULL;
        }
        if(data != NULL){
            *data = curr->data;
        }
        free(curr);
        return true;
    }
    return false;
}
void print_node_head(Node *head){
    Node *curr = head;//bisa dari tail pake prev
    int i = 1;
    while(curr != NULL){
        printf("ini datanya %d age %d name %s\n", i++, curr->data.age, curr->data.name);
        curr = curr->next;
    }
}
void print_node_tail(Node *tail){
    Node *curr = tail;//bisa dari tail pake prev
    int i = 1;
    while(curr != NULL){
        printf("ini datanya %d age %d name %s\n", i++, curr->data.age, curr->data.name);
        curr = curr->prev;
    }
}
bool delete_by_name(Node **head, Node **tail, char name[], Data *data){
    Node *curr = *head;
    while(curr != NULL){
        if(strcmpi(name, curr->data.name) == 0){
            if(curr->next == NULL){
                delete_node_tail(head, tail, data);
            }
            else if(curr->prev == NULL){
                delete_node_head(head, tail, data);
            }
            else{
                curr->prev->next = curr->next;
                curr->next->prev = curr->prev;
                *data = curr->data;
                free(curr);
            }
            //curr = curr->prev, 
            //curr->next = curr->next->next, 
            //curr= curr->next->next, 
            //curr->prev=curr->prev->prev
            return true;
        }
        curr = curr->next;
    }
    return false;
}
void insert_sorted(Node **head, Node **tail, Data data){
    Node *curr = *head;
    Node *new_node = create_node(data);
    while(curr != NULL){
        if(strcmpi(data.name, curr->data.name) < 0){
            break;
        }
        curr = curr->next;
    }
    
    if(curr == NULL || curr->next == NULL){
        insert_end(head, tail, data);
    }
    else if(curr->prev == NULL){
        insert_first(head, tail, data);
    }
    else{
        new_node->next = curr;
        new_node->prev = curr->prev;
        curr->prev->next = new_node; 
        curr->prev =  new_node;
    }
}
void insertion_sort(Node **head, Node **tail){
    Node *curr = *head;
    if(curr != NULL){
        curr = curr->next;
    }
    while(curr != NULL){
        Node *curr2 = curr->prev;
        Node *temp = curr->next;
        while(curr2 != NULL && curr->data.age < curr2->data.age){
            curr2 = curr2->prev;
        }//kalo udah cur1 lebih kecil dari cur2(curr 2 yang lama)
        //curr mau di taro  di depan curr 2
        
        if(curr2 == curr->prev){
            curr = temp;
            continue;
        }// kalo ga pindah tempat udah continue si tail

        //COPOT dari node BELAKANG 
        if(curr->next != NULL){
            curr->next->prev = curr->prev;
        }//paling akhir pindahin tail kalo ubah tempat
        else{
            *tail = curr->prev;
        }

        //COPOT dari node DEPANnya
        if(curr->prev != NULL){
            curr->prev->next = curr->next;
        }

        if(curr2 == NULL){//kalo curr 2 habis, curr1 paling kecil
            curr->next = *head;
            (*head)->prev = curr;
            curr->prev = NULL;
            *head = curr;
        }
        else{//tengah
            curr->prev = curr2;
            curr->next = curr2->next;
            curr2->next->prev = curr;
            curr2->next = curr;
        }

        curr = temp;
    }
}
// void insertion_sort(int num[], int noa){
// 	for(int i=1; i<noa; i++){
// 		int key;
// 		key=num[i];
// 		int j=i-1;
// 		while (j>=0 && num[j]>key){
// 			num[j+1]=num[j];
// 			j--;
// 		}
// 		num[j+1]=key;
// 	}
// }
void selection_sort(Node **head, Node **tail){
    Node *curr = *head;
    *head = *tail = NULL;
    while(curr != NULL){
        Node *min = curr;
        Node *curr2 = curr->next;
        //gaperlu next, nanti pindah ke head baru satu per 1.
        while(curr2 != NULL){//min awal curr 
            if(min->data.age > curr2->data.age){
                min = curr2;
            }
            curr2 = curr2->next;
        }
        if(min == curr){//kalo sama currnya pindah karena mau lepas
            curr = curr->next;
        }
        //copot
        if(min->next != NULL){
            min->next->prev = min->prev;
        }
        if(min->prev != NULL){
            min->prev->next = min->next;
        }
        min->next = min->prev = NULL;
        //new list
        if(*head == NULL){
            *head = *tail = min;
        }
        else{
            min->prev = *tail;
            (*tail)->next = min; 
            *tail = min;
            // if((*head)->next == NULL){// khusus pertama biar nyambung dg tail 
            //     (*head)->next = *tail;
            //     (*tail)->prev = *head;
            // }//trus terakhir tailnextnya null
            
        }
    }
}
// void selection_sort(char str[][20], int noa, bool is_ascending){
// 	//sort dari depan, bandingin sama base+1 base+2 dst, BANDINGin sampe SEMUAny, tuker base dengan new base, repeat CARI TERKECIL
// 	for(int i=0; i<noa-1; i++){
// 		int lowest = i;
// 		for(int j=lowest+1; j<noa ;j++){//mulai lowest +1
// 			int comp_res = strcmpi(str[lowest],str[j]);
// 			if(is_ascending){//kirain paling pendek
// 				if(comp_res>0){
// 					lowest = j;
// 				}
// 				else if(comp_res == 0){
// 					if(strcmp(str[lowest],str[j])>0){
// 						lowest = j;
// 					}
// 				}
// 			}
// 			else{// highest = lowest descending
// 				if(strcmpi(str[lowest],str[j])<0){
// 					lowest = j;
// 				}
// 				else if(comp_res == 0){
// 					if(strcmp(str[lowest],str[j])<0){
// 						lowest = j;
// 					}
// 				}
// 			}
// 		}
// 		swap(str[lowest], str[i]);
// 	}
	
// }
void quick_sort(Node **head, Node **tail){
    Node *curr = NULL;
    if(*head != NULL){
        curr = (*head)->next;
    }//head pivot
    else{
        return;
    }
    
    Node *low_head = NULL;
    Node *low_tail = NULL;

    Node *high_head = NULL;
    Node *high_tail = NULL;

    while(curr != NULL){
        Node *temp = curr->next;
        if((*head)->data.age < curr->data.age){
            if(high_head == NULL){
                curr->prev = NULL;
                high_head = curr;
            }
            else{
                high_tail->next = curr;
                curr->prev = high_tail;
            }
            high_tail = curr;
            high_tail->next = NULL;
        }
        else{
            if(low_head == NULL){
                curr->prev = NULL;
                low_head = curr;
            }
            else{
                low_tail->next = curr;
                curr->prev = low_tail;
            }
            low_tail = curr;
            low_tail->next = NULL;
        }
        curr = temp;
    } 
    quick_sort(&low_head, &low_tail);
    quick_sort(&high_head, &high_tail);
    //gabungin, setelah recursive head kembali ke sebelum recursive
    // kalo pivot paling rendah
    if(*head != NULL){
        (*head)->prev = low_tail;
        (*head)->next = high_head;
    }

    if(low_tail != NULL){
        low_tail->next = *head;
    } 
    else{
        low_tail = low_head = *head;
    }

    if(high_head != NULL){
        high_head->prev = *head;
    }
    else{
        high_head = high_tail = *head;
    }
    //tunjuk ulang
    *head = low_head;
    *tail = high_tail;
    // (*head)->prev = NULL;
}
// int partition(char str[][20], int low, int high, bool is_ascending){
// 	//pivot=num[low]
// 	int i=low;
// 	int j=high+1;
// 	do{
// 		if(is_ascending){
// 			do{
// 				i++;
// 			}while(i<high && strcmpi(str[i],str[low])<0);
	
// 			do{
// 				j--;
// 			}while(j>0 && strcmpi(str[j],str[low])>0);
// 		}
// 		else{
// 			do{
// 				i++;
// 			}while(i<high && strcmpi(str[i],str[low])>0);
// 			do{
// 				j--;
// 			}while(j>0 && strcmpi(str[j],str[low])<0);
// 		}
// 		if(i<j){
// 			swap(str[i], str[j]);
// 		}
// 	}while(i<j);
// 	swap(str[low], str[j]);
// 	return j;
// }
// void quick_sort(char str[][20], int low, int high, bool is_ascending){
// 	if(low<high){
// 		int mid = partition(str, low, high, is_ascending);//pivot baru
// 		quick_sort(str, low, mid-1, is_ascending);
// 		quick_sort(str, mid+1, high, is_ascending);
// 	}
// }
int main(){
    Node *head = NULL;
    Node *tail = NULL;
    
    Data data1 = {"jawa", 5};
    insert_sorted(&head, &tail, data1);
    Data data2 = {"jawir", 4};
    insert_sorted(&head, &tail, data2);

    Data data5 = {"gugul", 5};
    insert_sorted(&head, &tail, data5);
    Data data6 = {"guguk", 6};
    insert_sorted(&head, &tail, data6);
    
    Data data3 = {"jowo", 3};  
    insert_sorted(&head, &tail, data3);
    
    Data data7 = {"hz", 2};  
    insert_sorted(&head, &tail, data7);
    // Data data1 = {"jawa", 5};
    // insert_first(&head, &tail, data1);
    // Data data2 = {"jawir", 4};
    // insert_first(&head, &tail, data2);

    // Data data5 = {"gugul", 5};
    // insert_end(&head, &tail, data5);
    // Data data6 = {"guguk", 6};
    // insert_end(&head, &tail, data6);
    
    // Data data3 = {"jowo", 3};
    // insert_first(&head, &tail, data3);

    puts("\nSebelum di culik:");
    print_node_head(head);
    puts("");
    print_node_tail(tail);
    // puts("\n Di culik..");
    // Data retrieve1;
    // delete_node_head(&head, &tail, &retrieve1);
    // printf("ini data retrieve age: %d name: %s\n", retrieve1.age, retrieve1.name);

    // Data data4 = {"jawgja", 2};
    // insert_sorted(&head, &tail, data4);
    // // Data data4 = {"jawgja", 2};
    // // insert_first(&head, &tail, data4);

    // Data retrieve2;
    // delete_node_tail(&head, &tail, &retrieve2);
    // printf("ini data retrieve age: %d name: %s\n", retrieve2.age, retrieve2.name);

    // puts("\n Setelah kejadian: ");
    // print_node_head(head);
    // puts("");
    // print_node_tail(tail);

    // puts("");
    // puts("\n Akan segera diculik.. ");
    // puts("\n Berikan nama: ");

    // char name[100];
    // scanf("%[^\n]", name);
    // Data retrieve3;
    // delete_by_name(&head, &tail, name, &retrieve3);
    // printf("ini data retrieve age: %d name: %s\n", retrieve3.age, retrieve3.name);

    // puts("\n Setelah kejadian: ");
    // print_node_head(head);

    // insertion_sort(&head, &tail);
    // selection_sort(&head, &tail);
    quick_sort(&head, &tail);
    
    puts("\nSegera di sort:");
    print_node_head(head);
    puts("");
    print_node_tail(tail);

    while(head != NULL){
        delete_node_tail(&head, &tail, NULL);
    }
    return 0;
}